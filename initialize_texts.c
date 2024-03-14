/*
** EPITECH PROJECT, 2023
** directory
** File description:
** initialize_texts.c
*/

#include "my.h"

void initialize_text_part5(name_t *st)
{
    st->options = "Options";
    st->options_text = sfText_create();
    st->pos_options_text = (sfVector2f){455, 80};
    sfText_setString(st->options_text, st->options);
    sfText_setFont(st->options_text, st->font_text);
    sfText_setCharacterSize(st->options_text, 24);
    sfText_setPosition(st->options_text, st->pos_options_text);
    sfText_setFillColor(st->options_text, sfWhite);
    st->howToUse = "Aide";
    st->howToUse_text = sfText_create();
    st->pos_howToUse_text = (sfVector2f){475, 140};
    sfText_setString(st->howToUse_text, st->howToUse);
    sfText_setFont(st->howToUse_text, st->font_text);
    sfText_setCharacterSize(st->howToUse_text, 24);
    sfText_setPosition(st->howToUse_text, st->pos_howToUse_text);
    sfText_setFillColor(st->howToUse_text, sfWhite);
}

void initialize_text_part4(name_t *st)
{
    st->pencil = "Pinceaux";
    st->pencil_text = sfText_create();
    st->pos_pencil_text = (sfVector2f){250, 80};
    sfText_setString(st->pencil_text, st->pencil);
    sfText_setFont(st->pencil_text, st->font_text);
    sfText_setCharacterSize(st->pencil_text, 24);
    sfText_setPosition(st->pencil_text, st->pos_pencil_text);
    sfText_setFillColor(st->pencil_text, sfWhite);
    st->eraser = "Gomme";
    st->eraser_text = sfText_create();
    st->pos_eraser_text = (sfVector2f){255, 140};
    sfText_setString(st->eraser_text, st->eraser);
    sfText_setFont(st->eraser_text, st->font_text);
    sfText_setCharacterSize(st->eraser_text, 24);
    sfText_setPosition(st->eraser_text, st->pos_eraser_text);
    sfText_setFillColor(st->eraser_text, sfWhite);
}

void initialize_text_part3(name_t *st)
{
    st->open_file = "Ouvrir un Fichier";
    st->open_file_text = sfText_create();
    st->pos_open_file_text = (sfVector2f){10, 140};
    sfText_setString(st->open_file_text, st->open_file);
    sfText_setFont(st->open_file_text, st->font_text);
    sfText_setCharacterSize(st->open_file_text, 24);
    sfText_setPosition(st->open_file_text, st->pos_open_file_text);
    sfText_setFillColor(st->open_file_text, sfWhite);
    st->save_file = "Sauvegarder";
    st->save_file_text = sfText_create();
    st->pos_save_file_text = (sfVector2f){20, 200};
    sfText_setString(st->save_file_text, st->save_file);
    sfText_setFont(st->save_file_text, st->font_text);
    sfText_setCharacterSize(st->save_file_text, 24);
    sfText_setPosition(st->save_file_text, st->pos_save_file_text);
    sfText_setFillColor(st->save_file_text, sfWhite);
}

void initialize_text_part2(name_t *st)
{
    st->help = "Aide";
    st->help_text = sfText_create();
    st->pos_help_text = (sfVector2f){470, 5};
    sfText_setString(st->help_text, st->help);
    sfText_setFont(st->help_text, st->font_text);
    sfText_setCharacterSize(st->help_text, 30);
    sfText_setPosition(st->help_text, st->pos_help_text);
    sfText_setFillColor(st->help_text, sfWhite);
    st->new_file = "Nouveau Fichier";
    st->new_file_text = sfText_create();
    st->pos_new_file_text = (sfVector2f){10, 80};
    sfText_setString(st->new_file_text, st->new_file);
    sfText_setFont(st->new_file_text, st->font_text);
    sfText_setCharacterSize(st->new_file_text, 24);
    sfText_setPosition(st->new_file_text, st->pos_new_file_text);
    sfText_setFillColor(st->new_file_text, sfWhite);
}

void initialize_text_part1(name_t *st)
{
    st->font_text = sfFont_createFromFile("image/Roboto-Black.ttf");
    st->file = "Fichier";
    st->file_text = sfText_create();
    st->pos_file_text = (sfVector2f){50, 5};
    sfText_setString(st->file_text, st->file);
    sfText_setFont(st->file_text, st->font_text);
    sfText_setCharacterSize(st->file_text, 30);
    sfText_setPosition(st->file_text, st->pos_file_text);
    sfText_setFillColor(st->file_text, sfWhite);
    st->edit = "Modifier";
    st->edit_text = sfText_create();
    st->pos_edit_text = (sfVector2f){240, 5};
    sfText_setString(st->edit_text, st->edit);
    sfText_setFont(st->edit_text, st->font_text);
    sfText_setCharacterSize(st->edit_text, 30);
    sfText_setPosition(st->edit_text, st->pos_edit_text);
    sfText_setFillColor(st->edit_text, sfWhite);
}
