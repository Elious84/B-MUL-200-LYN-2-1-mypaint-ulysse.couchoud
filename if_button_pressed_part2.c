/*
** EPITECH PROJECT, 2023
** directory
** File description:
** if_button_pressed_part2.c
*/

#include "my.h"

static void if_help_pressed_part2(name_t *st, int *j)
{
    if (st->i > 100){
        *j += 1;
        if ((*j) % 2 == 0)
            st->key_help = 1;
        else
            st->key_help = 0;
    }
}

int if_help_pressed(name_t *st, int *j)
{
    st->i = sfTime_asMilliseconds(sfClock_getElapsedTime(st->clock));
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            if_help_pressed_part2(st, j);
        }
        sfClock_restart(st->clock);
    }
    return 0;
}

int if_save_pressed(name_t *st, int *j)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->key_save = 1;
        }
    }
    return 0;
}

int if_pencil_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->key_pencil = 1;
        }
    }
    return 0;
}

int if_cross_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->key_pencil = 0;
            st->key_eraser = 0;
            st->key_options = 0;
            st->key_help2 = 0;
        }
    }
    return 0;
}

int if_thickness4_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->pixel_size = 60;
        }
    }
    return 0;
}
