/*
** EPITECH PROJECT, 2023
** directory
** File description:
** if_key.c
*/

#include "my.h"

void key_help(name_t *st)
{
    if (st->key_help == 1){
        sfRenderWindow_drawRectangleShape(st->window,
        st->rectangle_save, NULL);
        sfRenderWindow_drawText(st->window, st->options_text, NULL);
        sfRenderWindow_drawText(st->window, st->howToUse_text, NULL);
    }
}

static void draw_sprite_eraser(name_t *st)
{
    sfRenderWindow_drawRectangleShape(st->window, st->rectangle_pencil, NULL);
    sfRenderWindow_drawText(st->window, st->choose_eraser_text, NULL);
    sfRenderWindow_drawSprite(st->window, st->cross, NULL);
    sfRenderWindow_drawSprite(st->window, st->circle_5, NULL);
    sfRenderWindow_drawSprite(st->window, st->circle, NULL);
    sfRenderWindow_drawSprite(st->window, st->circle_2, NULL);
    sfRenderWindow_drawSprite(st->window, st->circle_3, NULL);
    sfRenderWindow_drawSprite(st->window, st->circle_4, NULL);
    if (st->mouse.x >= 1208 && st->mouse.x <= 1238 &&
    st->mouse.y >= 218 && st->mouse.y <= 238)
        if_cross_pressed(st);
}

void key_eraser(name_t *st)
{
    if (st->key_eraser == 1){
        draw_sprite_eraser(st);
        if (st->mouse.x >= 1121 && st->mouse.x <= 1200 &&
        st->mouse.y >= 280 && st->mouse.y <= 363)
            if_thickness4_pressed(st);
        if (st->mouse.x >= 1000 && st->mouse.x <= 1062 &&
        st->mouse.y >= 280 && st->mouse.y <= 350)
            if_thickness3_pressed(st);
        if (st->mouse.x >= 890 && st->mouse.x <= 930 &&
        st->mouse.y >= 300 && st->mouse.y <= 344)
            if_thickness2_pressed(st);
        if (st->mouse.x >= 780 && st->mouse.x <= 812 &&
        st->mouse.y >= 316 && st->mouse.y <= 336)
            if_thickness1_pressed(st);
        if (st->mouse.x >= 700 && st->mouse.x <= 710 &&
        st->mouse.y >= 323 && st->mouse.y <= 333)
            if_thickness5_pressed(st);
    }
}

static void draw_sprite_pencil(name_t *st)
{
    sfRenderWindow_drawRectangleShape(st->window, st->rectangle_pencil, NULL);
    sfRenderWindow_drawText(st->window, st->choose_pencil_text, NULL);
    sfRenderWindow_drawSprite(st->window, st->cross, NULL);
    sfRenderWindow_drawSprite(st->window, st->circle_5, NULL);
    sfRenderWindow_drawSprite(st->window, st->circle, NULL);
    sfRenderWindow_drawSprite(st->window, st->circle_2, NULL);
    sfRenderWindow_drawSprite(st->window, st->circle_3, NULL);
    sfRenderWindow_drawSprite(st->window, st->circle_4, NULL);
    if (st->mouse.x >= 1208 && st->mouse.x <= 1238 &&
    st->mouse.y >= 218 && st->mouse.y <= 238)
        if_cross_pressed(st);
}

void key_pencil(name_t *st)
{
    if (st->key_pencil == 1){
        draw_sprite_pencil(st);
        if (st->mouse.x >= 1121 && st->mouse.x <= 1200 &&
        st->mouse.y >= 280 && st->mouse.y <= 363)
            if_thickness4_pressed(st);
        if (st->mouse.x >= 1000 && st->mouse.x <= 1062 &&
        st->mouse.y >= 280 && st->mouse.y <= 350)
            if_thickness3_pressed(st);
        if (st->mouse.x >= 890 && st->mouse.x <= 930 &&
        st->mouse.y >= 300 && st->mouse.y <= 344)
            if_thickness2_pressed(st);
        if (st->mouse.x >= 780 && st->mouse.x <= 812 &&
        st->mouse.y >= 316 && st->mouse.y <= 336)
            if_thickness1_pressed(st);
        if (st->mouse.x >= 700 && st->mouse.x <= 710 &&
        st->mouse.y >= 323 && st->mouse.y <= 333)
            if_thickness5_pressed(st);
    }
}

void key_modify(name_t *st)
{
    if (st->key_modify == 1){
        sfRenderWindow_drawRectangleShape(st->window,
        st->rectangle_modify, NULL);
        sfRenderWindow_drawText(st->window, st->pencil_text, NULL);
        sfRenderWindow_drawText(st->window, st->eraser_text, NULL);
        if (st->mouse.x >= 200 && st->mouse.x <= 400 &&
        st->mouse.y >= 90 && st->mouse.y <= 110)
            if_pencil_pressed(st);
        if (st->mouse.x >= 241 && st->mouse.x <= 352 &&
        st->mouse.y >= 146 && st->mouse.y <= 173)
            if_eraser_pressed(st);
    }
}

static void inside_key_file(name_t *st, int *j)
{
    if (st->mouse.x >= 0 && st->mouse.x <= 200 &&
    st->mouse.y >= 85 && st->mouse.y <= 100)
        if_new_file_pressed(st, j);
    if (st->mouse.x >= 0 && st->mouse.x <= 200 &&
    st->mouse.y >= 200 && st->mouse.y <= 230){
        if_save_pressed(st, j);
        if (st->key_save == 1){
            sfImage_saveToFile(st->image, "untitled.jpg");
        }
    }
}

void key_file_and_new_file(name_t *st, int *j)
{
    if (st->key_file == 1){
        sfRenderWindow_drawRectangleShape(st->window,
        st->rectangle_file, NULL);
        sfRenderWindow_drawText(st->window, st->new_file_text, NULL);
        sfRenderWindow_drawText(st->window, st->open_file_text, NULL);
        sfRenderWindow_drawText(st->window, st->save_file_text, NULL);
        inside_key_file(st, j);
    }
    if (st->key_new_file == 1){
        my_putstr("SF");
        st->key_new_file = 0;
    }
}
