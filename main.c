/*
** EPITECH PROJECT, 2023
** main
** File description:
** main.c
*/
#include "my.h"

void button_close(name_t *st)
{
    while (sfRenderWindow_pollEvent(st->window, &(st->event))){
        if (st->event.type == sfEvtClosed)
            sfRenderWindow_close(st->window);
        if (st->event.type == sfEvtMouseButtonPressed && st->event.mouseButton.button == sfMouseLeft) {
            st->isDrawing = sfTrue;
        }
        if (st->event.type == sfEvtMouseButtonReleased && st->event.mouseButton.button == sfMouseLeft) {
            st->isDrawing = sfFalse;
        }
    }
}
int main(void)
{
    name_t *st;
    st = malloc(sizeof(name_t));
    st->video_mode = (sfVideoMode){1920, 1080, 32};
    st->window = sfRenderWindow_create(st->video_mode,
    "my_paint", sfClose | sfResize, NULL);
    st->lastPos = sfMouse_getPositionRenderWindow(st->window);
    st->my_greyBanner = sfTexture_createFromFile("image/greyBanner.jpg", NULL);
    st->greyBanner = sfSprite_create();
    st->scale_greyBanner = (sfVector2f){3, 0.7};
    st->pos_greyBanner = (sfVector2f){0, 0};
    sfSprite_setScale(st->greyBanner, st->scale_greyBanner);
    sfSprite_setTexture(st->greyBanner, st->my_greyBanner, sfTrue);
    sfSprite_setPosition(st->greyBanner, st->pos_greyBanner);
    st->my_toolBanner = sfTexture_createFromFile("image/toolBanner.jpg", NULL);
    st->toolBanner = sfSprite_create();
    st->scale_toolBanner = (sfVector2f){2, 0.06};
    st->pos_toolBanner = (sfVector2f){0, 0};
    sfSprite_setScale(st->toolBanner, st->scale_toolBanner);
    sfSprite_setTexture(st->toolBanner, st->my_toolBanner, sfTrue);
    sfSprite_setPosition(st->toolBanner, st->pos_toolBanner);

    st->isDrawing = sfFalse;
    st->renderTexture = sfRenderTexture_create(1920, 1080, sfFalse);
    st->textureSprite = sfSprite_create();
    sfSprite_setTexture(st->textureSprite, sfRenderTexture_getTexture(st->renderTexture), sfFalse);

    while (sfRenderWindow_isOpen(st->window)) {
        st->mouse = sfMouse_getPositionRenderWindow(st->window);
        st->mouse_pos.x = st->mouse.x;
        st->mouse_pos.y = st->mouse.y;
        st->currentPos = sfMouse_getPositionRenderWindow(st->window);
        button_close(st);

        if (st->isDrawing) {
            sfCircleShape* circle = sfCircleShape_create();
            sfCircleShape_setRadius(circle, 5);
            sfCircleShape_setFillColor(circle, sfRed);
            sfCircleShape_setPosition(circle, (sfVector2f){st->mouse.x, st->mouse.y});
            sfRenderTexture_drawCircleShape(st->renderTexture, circle, NULL);
            sfCircleShape_destroy(circle);
            drawLine(st, sfRed);
            sfRenderTexture_display(st->renderTexture);
        }

        st->lastPos = st->currentPos;
        sfRenderWindow_clear(st->window, sfWhite);
        sfRenderWindow_drawSprite(st->window, st->textureSprite, NULL);
        sfRenderWindow_drawSprite(st->window, st->greyBanner, NULL);
        sfRenderWindow_drawSprite(st->window, st->toolBanner, NULL);
        sfRenderWindow_display(st->window);
    }
    sfRenderTexture_destroy(st->renderTexture);
    sfSprite_destroy(st->textureSprite);
    sfRenderWindow_destroy(st->window);
    free(st);
    return 0;
}
