#include "my.h"

void drawLine(sfImage* image, name_t *st, int pixelSize) {
    float dx = (float)abs(st->endPos.x - st->startPos.x);
    float dy = (float)abs(st->endPos.y - st->startPos.y);
    int sx = st->startPos.x < st->endPos.x ? 1 : -1;
    int sy = st->startPos.y < st->endPos.y ? 1 : -1;
    float err = dx - dy;

    while (st->startPos.x != st->endPos.x || st->startPos.y != st->endPos.y) {
        for (int i = 0; i < pixelSize; ++i) {
            for (int j = 0; j < pixelSize; ++j) {
                float x = ((float)st->startPos.x + (float)i - (float)st->pixelPos.x) / st->zoom;
                float y = ((float)st->startPos.y + (float)j - (float)st->pixelPos.y) / st->zoom;
                if (x >= 0 && x < st->width && y >= 0 && y < st->height) {
                    sfImage_setPixel(image, (int)x, (int)y, st->pencilColor);
                }
            }
        }

        float e2 = 2 * err;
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
