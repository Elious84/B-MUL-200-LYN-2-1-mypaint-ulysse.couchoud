/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-mypaint-ulysse.couchoud
** File description:
** drawline
*/

#include "my.h"

void drawLine2(name_t *st, sfColor color, int e2, int err)
{
    st->pixel = sfCircleShape_create();
    sfCircleShape_setRadius(st->pixel, 5);
    sfCircleShape_setFillColor(st->pixel, color);
    sfCircleShape_setPosition(st->pixel,
        (sfVector2f){st->lastPos.x, st->lastPos.y});
    sfRenderTexture_drawCircleShape(st->renderTexture, st->pixel, NULL);
    sfCircleShape_destroy(st->pixel);
}

void drawLine(name_t *st, sfColor color)
{
    int pos_xa = abs(st->currentPos.x - st->lastPos.x);
    int pos_xo = st->lastPos.x < st->currentPos.x ? 1 : -1;
    int pos_ya = -abs(st->currentPos.y - st->lastPos.y);
    int pos_yo = st->lastPos.y < st->currentPos.y ? 1 : -1;
    int err = pos_xa + pos_ya;
    int e2 = 0;

    while (1) {
        drawLine2(st, color, e2, err);
        if (st->lastPos.x == st->currentPos.x &&
            st->lastPos.y == st->currentPos.y) {
            break;
        }
        e2 = 2 * err;
        if (e2 >= pos_ya) {
            err += pos_ya;
            st->lastPos.x += pos_xo;
        }
        if (e2 <= pos_xa) {
            err += pos_xa;
            st->lastPos.y += pos_yo;
        }
    }
}
