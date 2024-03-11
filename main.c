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

    while (sfRenderWindow_isOpen(st->window)) {
        st->mouse = sfMouse_getPositionRenderWindow(st->window);
        st->mouse_pos.x = st->mouse.x;
        st->mouse_pos.y = st->mouse.y;
        // printf("mouse x : %d mouse y : %d\n", st->mouse.x, st->mouse.y);
        button_close(st);
        sfRenderWindow_clear(st->window, sfWhite);
        sfRenderWindow_drawSprite(st->window, st->greyBanner, NULL);
        sfRenderWindow_drawSprite(st->window, st->toolBanner, NULL);
        sfRenderWindow_display(st->window);
    }
    return 0;
}
