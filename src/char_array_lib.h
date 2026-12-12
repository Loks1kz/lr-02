#pragma once

constexpr int NPOS = -1;

int char_length(const char* str);
bool char_empty(const char* str);
int char_resize(char* str, int capacity, int new_size, char fill);
void char_clear(char* str);
int char_insert(char* str, int capacity, int pos, const char* substring);
int char_insert_char(char* str, int capacity, int pos, char ch);
int char_erase(char* str, int pos, int count);
int char_replace(char* str, int capacity, int pos, int count, const char* substring);
int char_find(const char* str, const char* substring, int pos);
int char_rfind(const char* str, const char* substring, int pos);
int char_substr(const char* str, int pos, int count, char* dest, int dest_capacity);
int char_append(char* str, int capacity, const char* substring);
int char_append_char(char* str, int capacity, char ch);
void char_swap(char* a, char* b);