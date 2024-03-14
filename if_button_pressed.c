/*
** EPITECH PROJECT, 2023
** directory
** File description:
** if_button_pressed.c
*/

#include "my.h"

int if_thickness3_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->pixel_size = 40;
        }
    }
    return 0;
}

int if_thickness2_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->pixel_size = 20;
        }
    }
    return 0;
}

int if_thickness1_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->pixel_size = 10;
        }
    }
    return 0;
}

int if_thickness5_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->pixel_size = 3;
        }
    }
    return 0;
}

int if_eraser_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->key_eraser = 1;
        }
    }
    return 0;
}
