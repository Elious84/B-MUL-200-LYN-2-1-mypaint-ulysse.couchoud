/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-mypaint-ulysse.couchoud
** File description:
** draw_point
*/

#include "my.h"

void draw_point2(name_t *st, int startY, int x)
{
    for (int y = startY; y < startY + st->pixelSize / st->zoom; y++) {
        if (x >= 0 && x < st->width && y >= 0 && y < st->height)
            sfImage_setPixel(st->image, x, y, st->pencilColor);
    }
}

void draw_point(name_t *st)
{
    sfVector2i mousePos;
    int startX;
    int startY;

    if (st->event.type == sfEvtMouseButtonPressed
        && st->event.mouseButton.button == sfMouseLeft) {
        mousePos = sfMouse_getPositionRenderWindow(st->window);
        startX = (mousePos.x - st->pixelSize / 2 - st->pixelPos.x) / st->zoom;
        startY = (mousePos.y - st->pixelSize / 2 - st->pixelPos.y) / st->zoom;
        for (int x = startX; x < startX + st->pixelSize / st->zoom; x++) {
            draw_point2(st, startY, x);
        }
        sfTexture_updateFromImage(st->texture, st->image, 0, 0);
    }
}
