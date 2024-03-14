/*
** EPITECH PROJECT, 2023
** directory
** File description:
** drawline.c
*/

#include "my.h"

void x_and_y(sfImage *image, name_t *st, int pixelSize, int i)
{
    float x;
    float y;

    for (int j = 0; j < pixelSize; ++j) {
        x = ((float)st->startPos.x + (float)i -
        (float)st->pixelPos.x) / st->zoom;
        y = ((float)st->startPos.y + (float)j -
        (float)st->pixelPos.y) / st->zoom;
        if (x >= 0 && x < st->width && y >= 0 && y < st->height) {
            sfImage_setPixel(image, (int)x, (int)y, st->pencilColor);
        }
    }
}

void draw_line(sfImage *image, name_t *st, int pixelSize)
{
    float dx = (float)abs(st->endPos.x - st->startPos.x);
    float dy = (float)abs(st->endPos.y - st->startPos.y);
    int sx = st->startPos.x < st->endPos.x ? 1 : -1;
    int sy = st->startPos.y < st->endPos.y ? 1 : -1;
    float err = dx - dy;
    float e2;

    while (st->startPos.x != st->endPos.x || st->startPos.y != st->endPos.y) {
        for (int i = 0; i < pixelSize; ++i)
            x_and_y(image, st, pixelSize, i);
        e2 = 2 * err;
        if (e2 > -dy) {
            err -= dy;
            st->startPos.x += sx;
        }
        if (e2 < dx) {
            err += dx;
            st->startPos.y += sy;
        }
    }
}
