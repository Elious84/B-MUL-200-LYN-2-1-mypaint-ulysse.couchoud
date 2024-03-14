/*
** EPITECH PROJECT, 2024
** my_putstr.c
** File description:
** my_putstr
*/

#include "my.h"

int my_strlen(char *str)
{
    int i = 0;

    while (str[i] != '\0')
        i++;
    return i;
}

void my_putstr(char *str)
{
    write(1, str, my_strlen(str));
}
