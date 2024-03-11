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
    }
}

int main(void)
{
    name_t *st;

    st = malloc(sizeof(name_t));
    st->video_mode = (sfVideoMode){1920, 1080, 32};
    st->window = sfRenderWindow_create(st->video_mode,
    "my_paint", sfClose | sfResize, NULL);

    st->my_greyBanner = sfTexture_createFromFile("image/greyBanner.jpg", NULL);
    st->greyBanner = sfSprite_create();
    st->scale_greyBanner = (sfVector2f){3, 1};
    st->pos_greyBanner = (sfVector2f){0, 0};
    sfSprite_setScale(st->greyBanner, st->scale_greyBanner);
    sfSprite_setTexture(st->greyBanner, st->my_greyBanner, sfTrue);
    sfSprite_setPosition(st->greyBanner, st->pos_greyBanner);

    while (sfRenderWindow_isOpen(st->window)) {
        button_close(st);
        sfRenderWindow_clear(st->window, sfWhite);
        sfRenderWindow_drawSprite(st->window, st->greyBanner, NULL);
        sfRenderWindow_display(st->window);
    }
    return 0;
}
