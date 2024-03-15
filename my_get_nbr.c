/*
** EPITECH PROJECT, 2023
** directory
** File description:
** my_get_nbr.c
*/

#include "my.h"

int my_getnbr(char const *format)
{
    int result = 0;
    int sign = 1;
    int i = 0;
    int x = 0;

    while (format[i] > '9' && format[i] < '0')
        i++;
    if (format[i - 1] == '-')
        sign = -1;
    x = i;
    for (; format[x] != '\0'; x++) {
        if (format[x] <= '9' && format[x] >= '0') {
            result = result + (format[x] - 48);
            result = result * 10;
        }
    }
    result = result / 10;
    return result * sign;
}
