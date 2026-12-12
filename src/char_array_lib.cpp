#include "char_array_lib.h"

int char_length(const char* str) {
    int len = 0;
    if (str == nullptr) {
        return -1;
    }
    while (*str != '\0') {
        ++len;
        ++str;
    }
    return len;
}

bool char_empty(const char* str) {
    return str == nullptr || *str == '\0';
}

void char_clear(char* str) {
    if (str != nullptr){
        *str = '\0';
    }
}

int char_append_char(char* str, int capacity, char ch){
    if (str == nullptr || capacity <= 0 || ch == '\0'){
        return -1;
    }
    int len = char_length(str);
    if (len > capacity - 2)
        return -2;
    str[len] = ch;
    str[len + 1] = '\0';
    return 0;
}

int char_append(char* str, int capacity, const char* substring) {
    if (str == nullptr || substring == nullptr || capacity <= 0) {
        return -1;
    }
    int lenstr = char_length(str);
    int lensubstr = char_length(substring);
    if (capacity < lenstr + lensubstr + 1) {
        return -2;
    }

    for (int i = 0; i < lensubstr; ++i) {
        str[lenstr + i] = substring[i];
    }
    str[lenstr + lensubstr] = '\0';
    return 0;
}

int char_insert_char(char* str, int capacity, int pos, char ch) {
    if (str == nullptr || pos < 0 || ch == '\0' || capacity <= 0){
        return -1;
    }
    int lenstr = char_length(str);
    if (pos > lenstr) {
        return -1;
    }
    if (capacity < lenstr + 2) {
        return -2;
    }
    for (int i = lenstr - 1; i >= pos; --i){
        str[i + 1] = str[i];
    }
    str[pos] = ch;
    str[lenstr + 1] = '\0';
    return 0;
}

int char_insert(char* str, int capacity, int pos, const char* substring) {
    if (str == nullptr || substring == nullptr || pos < 0 || capacity <= 0) {
        return -1;
    }
    int lenstr = char_length(str);
    int lensubstr = char_length(substring);
    if (pos > lenstr) {
        return -1;
    }
    if (capacity < lenstr + lensubstr + 1) {
        return -2;
    }
    if (lensubstr == 0) {
        return 0;
    }
    for (int i = lenstr - 1; i >= pos; --i) {
        str[i + lensubstr] = str[i];
    }
    for (int j = 0; j < lensubstr; ++j) {
        str[pos + j] = substring[j];
    }
    str[lensubstr + lenstr] = '\0';
    return 0;
}

int char_erase(char* str, int pos, int count) {
    if (str == nullptr || pos < 0 || count < 0) {
        return -1;
    }
    int lenstr = char_length(str);
    if (pos > lenstr) {
        return -1;
    }
    if (count != 0 && pos != lenstr) {
        if (count > lenstr - pos) {
            str[pos] = '\0';
        } else {
            for (int j = pos + count; j <= lenstr; ++j) {
                str[j - count] = str[j];
            }
        }
    }
    return 0;
}

int char_resize(char* str, int capacity, int new_size, char fill) {
    if (str == nullptr || new_size < 0) {
        return -1;
    }
    int lenstr = char_length(str);
    if (new_size > lenstr && fill == '\0') {
        return -1;
    }
    if (capacity <= new_size) {
        return -2;
    }
    if (new_size == lenstr) {
        return 0;
    }
    if (new_size > lenstr){
        for (int i = lenstr; i < new_size; ++i){
            str[i] = fill;
        }
    }
    str[new_size] = '\0';
    return 0;
}

int char_replace(char* str, int capacity, int pos, int count, const char* substring) {
    if (str == nullptr || substring == nullptr || pos < 0 || count < 0){
        return -1;
    }
    int lenstr = char_length(str);
    int lensubstr = char_length(substring);
    if (pos > lenstr){
        return -1;
    }
    int srez = count;
    if (count > lenstr - pos) {
        srez = lenstr - pos;
    }
    if (capacity < lenstr - srez + lensubstr + 1) {
        return -2;
    }
    char_erase(str, pos, srez);
    char_insert(str, capacity, pos, substring);  
    return 0;
}

int char_find(const char* str, const char* substring, int pos){
    if (str == nullptr || substring == nullptr || pos < 0) {
        return NPOS;
    }
    int lenstr = char_length(str);
    int lensubstr = char_length(substring);
    if (pos > lenstr) {
        return NPOS;
    }
    if (*substring == '\0') {
        return pos;
    }
    for (int i = pos; i < lenstr - lensubstr + 1; ++i) {
        int ind = 0;
        for (; ind < lensubstr; ++ind) {
            if (substring[ind] != str[i + ind]) {
                break;
            }
        }
        if (ind == lensubstr) {
            return i;
        }
    }
    return NPOS;
}

int char_rfind(const char* str, const char* substring, int pos) {
    if (str == nullptr || substring == nullptr || pos < 0) {
        return NPOS;
    }
    int lenstr = char_length(str);
    int lensubstr = char_length(substring);
    if (lensubstr > lenstr) {
        return NPOS;
    }
    if (*substring == '\0') {
        if (pos < lenstr) {
            return pos;
        }
        return lenstr;
    }
    int start = pos;
    if (pos >= lenstr - lensubstr + 1) {
        start = lenstr - lensubstr;
    } 
    for (int i = start; i >= 0; --i) {
        int ind = 0;
        for (; ind < lensubstr; ++ind) {
            if (str[i + ind] != substring[ind]) {
                break;
            }
        }
        if (ind == lensubstr) {
            return i;
        }
    }
    return NPOS;
}

int char_substr(const char* str, int pos, int count, char* dest, int dest_capacity) {
    if (str == nullptr || dest == nullptr || pos < 0 || count < 0) {
        return -1;
    }
    int lenstr = char_length(str);
    if (pos > lenstr) {
        return -1;
    }
    
    int srez = count;
    if (count > lenstr - pos) {
        srez = lenstr - pos;
    }
    if (dest_capacity < srez + 1) {
        return -2;
    }
    for (int i = pos; i < pos + srez; ++i) {
        dest[i - pos] = str[i];
    }
    dest[srez] = '\0';
    return srez;
}

void char_swap(char* a, char* b) {
    if (a != nullptr && b != nullptr) {
        int lena = char_length(a);
        int lenb = char_length(b);
        int max = lena;
        if (lenb > lena) {
            max = lenb;
        }
        for (int i = 0; i <= max; ++i) {
            char lit = a[i];
            a[i] = b[i];
            b[i] = lit;
        }
    }
}