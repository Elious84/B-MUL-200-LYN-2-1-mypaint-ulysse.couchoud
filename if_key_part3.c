/*
** EPITECH PROJECT, 2023
** directory
** File description:
** if_key_part3.c
*/

#include "my.h"
#include <SFML/Graphics/Color.h>

void key_options(name_t *st)
{
    if (st->key_options == 1){
        sfRenderWindow_drawSprite(st->window, st->optionss, NULL);
        sfRenderWindow_drawSprite(st->window, st->cross, NULL);
        st->pos_cross = (sfVector2f){1500, 220};
        sfSprite_setPosition(st->cross, st->pos_cross);
        if (st->mouse.x >= 1500 && st->mouse.x <= 1533 &&
        st->mouse.y >= 218 && st->mouse.y <= 248)
            if_cross_pressed(st);
    }
}

void if_options_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed &&
    st->event.mouseButton.button == sfMouseLeft){
        st->key_options = 1;
    }
}

void key_second_help(name_t *st)
{
    if (st->key_help2 == 1){
        sfRenderWindow_drawSprite(st->window, st->helpp, NULL);
        sfRenderWindow_drawSprite(st->window, st->cross, NULL);
        st->pos_cross = (sfVector2f){1500, 220};
        sfSprite_setPosition(st->cross, st->pos_cross);
        if (st->mouse.x >= 1500 && st->mouse.x <= 1533 &&
        st->mouse.y >= 218 && st->mouse.y <= 248)
            if_cross_pressed(st);
    }
}

void if_second_help_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed &&
    st->event.mouseButton.button == sfMouseLeft){
        st->key_help2 = 1;
    }
}

void key_help(name_t *st)
{
    if (st->key_help == 1){
        sfRenderWindow_drawRectangleShape(st->window,
        st->rectangle_save, NULL);
        sfRenderWindow_drawText(st->window, st->options_text, NULL);
        sfRenderWindow_drawText(st->window, st->howToUse_text, NULL);
        if (st->mouse.x >= 400 && st->mouse.x <= 600 &&
        st->mouse.y >= 83 && st->mouse.y <= 117) {
            sfText_setFillColor(st->options_text, st->pencilColor);
            if_options_pressed(st);
        } else
            sfText_setFillColor(st->options_text, sfWhite);
        if (st->mouse.x >= 400 && st->mouse.x <= 600 &&
        st->mouse.y >= 135 && st->mouse.y <= 170) {
            sfText_setFillColor(st->howToUse_text, st->pencilColor);
            if_second_help_pressed(st);
        } else
            sfText_setFillColor(st->howToUse_text, sfWhite);
    }
    key_options(st);
    key_second_help(st);
}
