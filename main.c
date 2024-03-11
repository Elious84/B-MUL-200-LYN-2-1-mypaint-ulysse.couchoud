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
    while (sfRenderWindow_isOpen(st->window)) {
        button_close(st);
        sfRenderWindow_display(st->window);
        sfRenderWindow_clear(st->window, sfWhite);
    }
    return 0;
}
