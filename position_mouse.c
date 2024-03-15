/*
** EPITECH PROJECT, 2023
** directory
** File description:
** position_mouse.c
*/

#include "my.h"
#include <SFML/Graphics/Color.h>

void tool_bar_pos(name_t *st, int *j)
{
    if (st->mouse.x >= 0 && st->mouse.x <= 135 &&
    st->mouse.y >= 0 && st->mouse.y <= 45) {
        sfText_setFillColor(st->file_text, st->pencilColor);
        if_file_pressed(st, j);
    } else {
        sfText_setFillColor(st->file_text, sfWhite);
    }
    if (st->mouse.x >= 200 && st->mouse.x <= 400 &&
    st->mouse.y >= 0 && st->mouse.y <= 45) {
        sfText_setFillColor(st->edit_text, st->pencilColor);
        if_modify_pressed(st, j);
    } else {
        sfText_setFillColor(st->edit_text, sfWhite);
    }
    if (st->mouse.x >= 400 && st->mouse.x <= 600 &&
    st->mouse.y >= 0 && st->mouse.y <= 45) {
        sfText_setFillColor(st->help_text, st->pencilColor);
        if_help_pressed(st, j);
    } else
        sfText_setFillColor(st->help_text, sfWhite);
}

void change_rectangle_color2(name_t *st)
{
    if (st->mouse.x >= 990 && st->mouse.x <= 1030 &&
    st->mouse.y >= 100 && st->mouse.y <= 130)
        if (st->event.type == sfEvtMouseButtonPressed)
            st->pencilColor = sfYellow;
    if (st->mouse.x >= 1030 && st->mouse.x <= 1070 &&
    st->mouse.y >= 100 && st->mouse.y <= 130)
        if (st->event.type == sfEvtMouseButtonPressed)
            st->pencilColor = sfCyan;
    if (st->mouse.x >= 1200 && st->mouse.x <= 1244 &&
    st->mouse.y >= 100 && st->mouse.y <= 130)
        if (st->event.type == sfEvtMouseButtonPressed)
            st->pencilColor = sfWhite;
}

void change_rectangle_color(name_t *st)
{
    if (st->mouse.x >= 830 && st->mouse.x <= 860 &&
    st->mouse.y >= 100 && st->mouse.y <= 130){
        if (st->event.type == sfEvtMouseButtonPressed)
            st->pencilColor = sfRed;
    }
    if (st->mouse.x >= 870 && st->mouse.x <= 900 &&
    st->mouse.y >= 100 && st->mouse.y <= 130){
        if (st->event.type == sfEvtMouseButtonPressed)
            st->pencilColor = sfBlue;
    }
    if (st->mouse.x >= 910 && st->mouse.x <= 940 &&
    st->mouse.y >= 100 && st->mouse.y <= 130)
        if (st->event.type == sfEvtMouseButtonPressed)
            st->pencilColor = sfBlack;
    if (st->mouse.x >= 950 && st->mouse.x <= 990 &&
    st->mouse.y >= 100 && st->mouse.y <= 130)
        if (st->event.type == sfEvtMouseButtonPressed)
            st->pencilColor = sfGreen;
}
