#ifndef MY_STRING_H
#define MY_STRING_H

#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>

#define MY_NULL ((void *)0)

typedef unsigned long my_size;

// Базовые функции string.h
my_size my_strlen(const char *str);
int my_memcmp(const void *s1, const void *s2, my_size n);
char *my_strchr(const char *str, int c);
char *my_strerror(int errnum);
char *my_strstr(const char *haystack, const char *needle);

// venonata
void *my_memcpy(void *destination, const void *source, my_size amount);
int my_strncmp(const char *str1, const char *str2, my_size amount);
char *my_strtok(char *str, const char *delim);

// 4 8 12
void *my_memset(void *str, int c, my_size n);
char *my_strncpy(char *dest, const char *src, my_size n);
char *my_strpbrk(const char *str1, const char *str2);

// supermsp 1 5 9 13
void *my_memchr(const void *str, int c, my_size n);
my_size my_strcspn(const char *str1, const char *str2);
char *my_strncat(char *dest, const char *src, my_size n);
char *my_strrchr(const char *str, int c);

// Special string processing functions
void *my_to_upper(const char *str);
void *my_to_lower(const char *str);
void *my_insert(const char *str, const char *insert, my_size start_index);
void *my_trim(const char *str, const char *trim_chars);

#endif