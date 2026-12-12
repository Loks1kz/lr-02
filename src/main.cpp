#include <iostream>
#include "char_array_lib.h"
#include <cstdlib>
#include <climits>
#include <cerrno>
#include <cstring>
#include <string>
#include <chrono>

using namespace std;
long long avg_us(chrono::steady_clock::time_point t0, chrono::steady_clock::time_point t1, int reps) {
    long long total = chrono::duration_cast<chrono::microseconds>(t1 - t0).count();
    return total / reps;
}

void bench() {
    const int lens[3] = {8, 128, 1024};
    const int reps_arr[3] = {20000, 2000, 200};
    const char* names[14] = {
        "char_length", "char_empty", "char_resize", "char_clear",
        "char_insert", "char_insert_char", "char_erase", "char_replace",
        "char_find", "char_rfind", "char_substr", "char_append",
        "char_append_char", "char_swap"
    };

    cout << "bench\n";
    volatile long long result = 0;

    for (int f = 0; f < 14; ++f) {
        for (int k = 0; k < 3; ++k) {
            int n = lens[k];
            int reps = reps_arr[k];
            size_t un = static_cast<size_t>(n);

            char a[2048] = {};
            char bak[2048] = {};
            char b[2048] = {};
            char_resize(a, 2048, n, 'a');
            char_resize(bak, 2048, n, 'a');
            char_resize(b, 2048, n, 'a');

            string s(un, 'a');
            string s_bak(un, 'a');
            string s_b(un, 'a');

            size_t mem1 = un + 1;
            size_t mem2 = sizeof(string) + s.capacity() + 1;

            chrono::steady_clock::time_point t0 = chrono::steady_clock::now();
            for (int r = 0; r < reps; ++r) {
                if (f == 0) {
                    result = char_length(a);
                } else if (f == 1) {
                    if (char_empty(a)) {
                        result = 1;
                    }
                } else if (f == 2) {
                    char_resize(a, 2048, n + 1, 'b');
                    char_resize(a, 2048, n, 'a');
                } else if (f == 3) {
                    char_clear(a);
                    char_substr(bak, 0, n, a, 2048);
                } else if (f == 4) {
                    char_insert(a, 2048, 0, "b");
                    char_erase(a, 0, 1);
                } else if (f == 5) {
                    char_insert_char(a, 2048, 0, 'b');
                    char_erase(a, 0, 1);
                } else if (f == 6) {
                    char_erase(a, n - 1, 1);
                    char_append_char(a, 2048, 'a');
                } else if (f == 7) {
                    char_replace(a, 2048, 0, 1, "a");
                } else if (f == 8) {
                    result = char_find(a, "a", 0);
                } else if (f == 9) {
                    result = char_rfind(a, "a", n);
                } else if (f == 10) {
                    char sub[8] = {};
                    result = char_substr(a, 0, 1, sub, 8);
                } else if (f == 11) {
                    char_append(a, 2048, "!");
                    char_erase(a, n, 1);
                } else if (f == 12) {
                    char_append_char(a, 2048, '!');
                    char_erase(a, n, 1);
                } else if (f == 13) {
                    char_swap(a, b);
                    char_swap(a, b);
                }
            }
            chrono::steady_clock::time_point t1 = chrono::steady_clock::now();
            long long t_my = avg_us(t0, t1, reps);

            chrono::steady_clock::time_point t2 = chrono::steady_clock::now();
            for (int r = 0; r < reps; ++r) {
                if (f == 0) {
                    result = static_cast<long long>(s.size());
                } else if (f == 1) {
                    if (s.empty()) {
                        result = 1;
                    }
                } else if (f == 2) {
                    s.resize(un + 1, 'b');
                    s.resize(un);
                } else if (f == 3) {
                    s.clear();
                    s = s_bak;
                } else if (f == 4) {
                    s.insert(0, "b");
                    s.erase(0, 1);
                } else if (f == 5) {
                    s.insert(0, 1, 'b');
                    s.erase(0, 1);
                } else if (f == 6) {
                    s.erase(un - 1, 1);
                    s.append(1, 'a');
                } else if (f == 7) {
                    s.replace(0, 1, "a");
                } else if (f == 8) {
                    result = static_cast<long long>(s.find("a", 0));
                } else if (f == 9) {
                    result = static_cast<long long>(s.rfind("a"));
                } else if (f == 10) {
                    string sub = s.substr(0, 1);
                    result = static_cast<long long>(sub.size());
                } else if (f == 11) {
                    s.append("!");
                    s.erase(un, 1);
                } else if (f == 12) {
                    s.append(1, '!');
                    s.erase(un, 1);
                } else if (f == 13) {
                    s.swap(s_b);
                    s.swap(s_b);
                }
            }
            chrono::steady_clock::time_point t3 = chrono::steady_clock::now();
            long long t_std = avg_us(t2, t3, reps);

            cout << names[f] << ' ' << n << ' ' << t_my << ' ' << t_std
                      << ' ' << mem1 << ' ' << mem2 << '\n';
        }
    }

    (void)result;
}

bool read_line(char* str) {
    cin.getline(str, 256);
    if (cin.fail()) {
        return false;
    }
    int len = cin.gcount();
    if (!cin.eof()) {
        --len;
    }
    for (int i = 0; i < len; ++i) {
        if (str[i] < 32 || str[i] > 126) {
            return false;
        }
    }
    return true;
}

int main(int argc, char* argv[]) {
    if (argc > 1 && strcmp(argv[1], "bench") == 0) {
        bench();
        return 0;
    }
    char s[256];
    char pos_str[256];
    char count_str[256];
    char fragment[256];
    if (!read_line(s) || !read_line(pos_str) || !read_line(count_str) || !read_line(fragment)) {
        cout << "ошибка ввода" << '\n';
        return 1;
    }

    char *end_count, *end_pos;
    errno = 0;
    long pos = strtol(pos_str, &end_pos, 10);
    bool pos_error = errno == ERANGE;
    errno = 0;
    long count = strtol(count_str, &end_count, 10);
    if (pos_error || errno == ERANGE || pos < INT_MIN || pos > INT_MAX ||
        count < INT_MIN || count > INT_MAX || end_pos == pos_str || end_count == count_str) {
        cout << "ошибка ввода" << '\n';
        return 1;
    }
    
    while (*end_pos == ' ') {
        ++end_pos;
    }

    while (*end_count == ' ') {
        ++end_count;
    }

    if (*end_count != '\0' || *end_pos != '\0') {
        cout << "ошибка ввода" << '\n';
        return 1;
    }
        
    char copy[256] = {};
    char_append(copy, 256, s);
    cout << "часть 1:" << '\n';
    int res = char_insert_char(copy, 256, static_cast<int>(pos), fragment[0]);
    if (res == -1) {
        cout << "операция невозможна" << '\n';
    } else if (res == -2) {
        cout << "нет места" << '\n';
    } else if (char_empty(copy)) {
        cout << "строка пуста" << '\n';
    } else {
        cout << copy << '\n';
    }

    cout << "часть 2:" << '\n';
    if (pos < 0) {
        cout << "операция невозможна" << '\n';
    } else {
        int ind = char_rfind(s, fragment, static_cast<int>(pos));
        if (ind == NPOS) {
            cout << "не найдено" << '\n';
        } else {
            cout << ind << '\n';
        }
    }
    return 0;
}
