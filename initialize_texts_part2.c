/*
** EPITECH PROJECT, 2023
** directory
** File description:
** initialize_texts_part2.c
*/

#include "my.h"

void initialize_text_part6(name_t *st)
{
    st->choose_pencil = "Taille du pinceau :";
    st->choose_pencil_text = sfText_create();
    st->pos_choose_pencil_text = (sfVector2f){850, 220};
    sfText_setString(st->choose_pencil_text, st->choose_pencil);
    sfText_setFont(st->choose_pencil_text, st->font_text);
    sfText_setCharacterSize(st->choose_pencil_text, 24);
    sfText_setPosition(st->choose_pencil_text, st->pos_choose_pencil_text);
    sfText_setFillColor(st->choose_pencil_text, sfWhite);
    st->choose_eraser = "Taille de la gomme :";
    st->choose_eraser_text = sfText_create();
    st->pos_choose_eraser_text = (sfVector2f){850, 220};
    sfText_setString(st->choose_eraser_text, st->choose_eraser);
    sfText_setFont(st->choose_eraser_text, st->font_text);
    sfText_setCharacterSize(st->choose_eraser_text, 24);
    sfText_setPosition(st->choose_eraser_text, st->pos_choose_eraser_text);
    sfText_setFillColor(st->choose_eraser_text, sfWhite);
}
