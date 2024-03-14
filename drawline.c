/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-mypaint-ulysse.couchoud
** File description:
** drawline
*/

#include "my.h"

void drawLine(sfImage* image, name_t *st, int pixelSize) {
    int dx = abs(st->endPos.x - st->startPos.x);
    int dy = abs(st->endPos.y - st->startPos.y);
    int sx = st->startPos.x < st->endPos.x ? 1 : -1;
    int sy = st->startPos.y < st->endPos.y ? 1 : -1;
    int err = dx - dy;

    while (st->startPos.x != st->endPos.x || st->startPos.y != st->endPos.y) {
        for (int i = 0; i < pixelSize; ++i) {
            for (int j = 0; j < pixelSize; ++j) {
                int x = st->startPos.x + i - st->pixelPos.x;
                int y = st->startPos.y + j - st->pixelPos.y;
                if (x >= 0 && x < st->width && y >= 0 && y < st->height) {
                    sfImage_setPixel(image, x, y, st->pencilColor);
                }
            }
        }

        int e2 = 2 * err;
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
