/*
** EPITECH PROJECT, 2023
** directory
** File description:
** if_button_pressed_part3.c
*/

#include "my.h"

static void key_drawing(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed &&
    st->event.mouseButton.button == sfMouseLeft) {
        st->isDrawing = sfTrue;
    }
    if (st->event.type == sfEvtMouseButtonReleased &&
    st->event.mouseButton.button == sfMouseLeft) {
        st->isDrawing = sfFalse;
    }
    if (st->event.type == sfEvtMouseButtonPressed &&
    st->event.mouseButton.button == sfMouseLeft) {
        st->color = sfRed;
    }
    if (st->event.type == sfEvtMouseButtonReleased &&
    st->event.mouseButton.button == sfMouseLeft) {
        st->color = sfWhite;
    }
}

static void key_pressed(name_t *st)
{
    if (st->event.type == sfEvtKeyPressed) {
        if (st->event.key.code == sfKeyLeft)
            st->pixelPos.x -= 10;
        if (st->event.key.code == sfKeyRight)
            st->pixelPos.x += 10;
        if (st->event.key.code == sfKeyUp)
            st->pixelPos.y -= 10;
        if (st->event.key.code == sfKeyDown)
            st->pixelPos.y += 10;
        if (st->event.key.code == sfKeyA && st->zoom < 2.0f)
            st->zoom += 0.01f;
        if (st->event.key.code == sfKeyE && st->zoom > 1.0f)
            st->zoom -= 0.01f;
    }
}

void button_close(name_t *st)
{
    while (sfRenderWindow_pollEvent(st->window, &(st->event))){
        if (st->event.type == sfEvtClosed)
            sfRenderWindow_close(st->window);
        if (st->event.type == sfEvtResized) {
            st->visibleArea = (sfFloatRect){0, 0, st->event.size.width,
            st->event.size.height};
            sfRenderWindow_setView(st->window,
            sfView_createFromRect(st->visibleArea));
        }
        key_drawing(st);
        key_pressed(st);
    }
}

static void if_file_pressed_part2(name_t *st, int *j)
{
    if (st->i > 100){
        *j += 1;
        if ((*j) % 2 == 0)
            st->key_file = 1;
        else
            st->key_file = 0;
    }
}

int if_file_pressed(name_t *st, int *j)
{
    st->i = sfTime_asMilliseconds(sfClock_getElapsedTime(st->clock));
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            if_file_pressed_part2(st, j);
        }
        sfClock_restart(st->clock);
    }
    return 0;
}

static void if_modify_pressed_part2(name_t *st, int *j)
{
    if (st->i > 100){
        *j += 1;
        if ((*j) % 2 == 0)
            st->key_modify = 1;
        else
            st->key_modify = 0;
    }
}

int if_modify_pressed(name_t *st, int *j)
{
    st->i = sfTime_asMilliseconds(sfClock_getElapsedTime(st->clock));
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            if_modify_pressed_part2(st, j);
        }
        sfClock_restart(st->clock);
    }
    return 0;
}

int if_new_file_pressed(name_t *st, int *j)
{
    if (st->event.type == sfEvtMouseButtonPressed &&
    st->event.mouseButton.button == sfMouseLeft){
        st->key_new_file += 1;
    }
    return 0;
}

void if_open_file_pressed(name_t *st, int *j)
{
    if (st->event.type == sfEvtMouseButtonPressed &&
    st->event.mouseButton.button == sfMouseLeft){
        st->key_open_file += 1;
    }
}
