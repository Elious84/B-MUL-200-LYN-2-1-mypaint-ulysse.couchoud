/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-mypaint-ulysse.couchoud
** File description:
** drawline
*/

#define WINDOW_WIDTH 1920
#define WINDOW_HEIGHT 900
#define PIXEL_SIZE 1
#define NEIGHBOR_PIXELS 5 // Taille de la zone autour du pixel cliqué


#include "my.h"

void drawLine(int x0, int y0, int x1, int y1, sfUint8 *pixels, name_t *st)
{
    int dx = abs(x1 - x0);
    int dy = abs(y1 - y0);
    int sx, sy;

    if (x0 < x1)
        sx = 1;
    else
        sx = -1;
    if (y0 < y1)
        sy = 1;
    else
        sy = -1;

    int err = dx - dy;
    int e2;

    while (x0 != x1 || y0 != y1) {
        e2 = 2 * err;
        if (e2 > -dy) {
            err -= dy;
            x0 += sx;
        }
        if (e2 < dx) {
            err += dx;
            y0 += sy;
        }
        sfColor brushColor = st->pencilColor;
        for (int i = -NEIGHBOR_PIXELS; i <= NEIGHBOR_PIXELS; ++i) {
            for (int j = -NEIGHBOR_PIXELS; j <= NEIGHBOR_PIXELS; ++j) {
                pixels[(x0 + i + (y0 + j) * (WINDOW_WIDTH / PIXEL_SIZE)) * 4] = brushColor.r; // Red
                pixels[(x0 + i + (y0 + j) * (WINDOW_WIDTH / PIXEL_SIZE)) * 4 + 1] = brushColor.g; // Green
                pixels[(x0 + i + (y0 + j) * (WINDOW_WIDTH / PIXEL_SIZE)) * 4 + 2] = brushColor.b; // Blue
                pixels[(x0 + i + (y0 + j) * (WINDOW_WIDTH / PIXEL_SIZE)) * 4 + 3] = brushColor.a; // Alpha
            }
        }
    }
}
