/*
** EPITECH PROJECT, 2023
** directory
** File description:
** initialize_rectangles.c
*/

#include "my.h"

void initialize_rec_part4(name_t *st)
{
    st->rectangle_cyan = sfRectangleShape_create();
    st->size_rec_cyan = (sfVector2f){30, 30};
    sfRectangleShape_setSize(st->rectangle_cyan, st->size_rec_cyan);
    sfRectangleShape_setFillColor(st->rectangle_cyan, sfCyan);
    st->position_rec_cyan = (sfVector2f){1030, 100};
    sfRectangleShape_setPosition(st->rectangle_cyan, st->position_rec_cyan);
    st->rectangle_pencil = sfRectangleShape_create();
    st->size_rec_pencil = (sfVector2f){600, 200};
    sfRectangleShape_setSize(st->rectangle_pencil, st->size_rec_pencil);
    sfRectangleShape_setFillColor(st->rectangle_pencil, st->grey);
    st->position_rec_pencil = (sfVector2f){650, 200};
    sfRectangleShape_setPosition(st->rectangle_pencil,
    st->position_rec_pencil);
    st->pencilColor = sfColor_fromRGB(0, 0, 0);
}

void initialize_rec_part3(name_t *st)
{
    st->rectangle_black = sfRectangleShape_create();
    st->size_rec_black = (sfVector2f){30, 30};
    sfRectangleShape_setSize(st->rectangle_black, st->size_rec_black);
    sfRectangleShape_setFillColor(st->rectangle_black, sfBlack);
    st->position_rec_black = (sfVector2f){910, 100};
    sfRectangleShape_setPosition(st->rectangle_black, st->position_rec_black);
    st->rectangle_green = sfRectangleShape_create();
    st->size_rec_green = (sfVector2f){30, 30};
    sfRectangleShape_setSize(st->rectangle_green, st->size_rec_green);
    sfRectangleShape_setFillColor(st->rectangle_green, sfGreen);
    st->position_rec_green = (sfVector2f){950, 100};
    sfRectangleShape_setPosition(st->rectangle_green, st->position_rec_green);
    st->rectangle_pink = sfRectangleShape_create();
    st->size_rec_pink = (sfVector2f){30, 30};
    sfRectangleShape_setSize(st->rectangle_pink, st->size_rec_pink);
    sfRectangleShape_setFillColor(st->rectangle_pink, sfYellow);
    st->position_rec_pink = (sfVector2f){990, 100};
    sfRectangleShape_setPosition(st->rectangle_pink, st->position_rec_pink);
}

void initialize_rec_part2(name_t *st)
{
    sfRectangleShape_setPosition(st->rectangle_save, st->position_rec_save);
    st->rectangle_new_file = sfRectangleShape_create();
    st->size_rec_new_file = (sfVector2f){600, 600};
    sfRectangleShape_setSize(st->rectangle_new_file, st->size_rec_new_file);
    sfRectangleShape_setFillColor(st->rectangle_new_file, st->grey);
    st->position_rec_new_file = (sfVector2f){650, 200};
    sfRectangleShape_setPosition(st->rectangle_new_file,
    st->position_rec_new_file);
    st->rectangle_red = sfRectangleShape_create();
    st->size_rec_red = (sfVector2f){30, 30};
    sfRectangleShape_setSize(st->rectangle_red, st->size_rec_red);
    sfRectangleShape_setFillColor(st->rectangle_red, sfRed);
    st->position_rec_red = (sfVector2f){830, 100};
    sfRectangleShape_setPosition(st->rectangle_red, st->position_rec_red);
    st->rectangle_blue = sfRectangleShape_create();
    st->size_rec_blue = (sfVector2f){30, 30};
    sfRectangleShape_setSize(st->rectangle_blue, st->size_rec_blue);
    sfRectangleShape_setFillColor(st->rectangle_blue, sfBlue);
    st->position_rec_blue = (sfVector2f){870, 100};
    sfRectangleShape_setPosition(st->rectangle_blue, st->position_rec_blue);
}

void initialize_rec_part1(name_t *st)
{
    st->rectangle_file = sfRectangleShape_create();
    st->size_rec_file = (sfVector2f){200, 230};
    sfRectangleShape_setSize(st->rectangle_file, st->size_rec_file);
    st->grey = sfColor_fromRGB(128, 128, 128);
    st->second_grey = sfColor_fromRGB(128, 128, 148);
    sfRectangleShape_setFillColor(st->rectangle_file, st->grey);
    st->position_rec_file = (sfVector2f){0, 45};
    sfRectangleShape_setPosition(st->rectangle_file, st->position_rec_file);
    st->rectangle_modify = sfRectangleShape_create();
    st->size_rec_modify = (sfVector2f){200, 230};
    sfRectangleShape_setSize(st->rectangle_modify, st->size_rec_modify);
    sfRectangleShape_setFillColor(st->rectangle_modify, st->grey);
    st->position_rec_modify = (sfVector2f){200, 45};
    sfRectangleShape_setPosition(st->rectangle_modify,
    st->position_rec_modify);
    st->rectangle_save = sfRectangleShape_create();
    st->size_rec_save = (sfVector2f){200, 230};
    sfRectangleShape_setSize(st->rectangle_save, st->size_rec_save);
    sfRectangleShape_setFillColor(st->rectangle_save, st->grey);
    st->position_rec_save = (sfVector2f){400, 45};
}
