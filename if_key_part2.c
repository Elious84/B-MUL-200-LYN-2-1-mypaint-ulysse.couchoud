/*
** EPITECH PROJECT, 2023
** directory
** File description:
** if_key_part2.c
*/

#include "my.h"

void key_new_file(name_t *st, int *j)
{
    char *str = NULL;
    char *str_height = NULL;
    ssize_t size = 0;
    ssize_t height;
    ssize_t width;

    width = getline(&str, &size, stdin);
    st->WINDOW_WIDTH = my_getnbr(str);
    my_putstr("Entrez la hauteur de l'image : \n");
    height = getline(&str_height, &size, stdin);
    st->WINDOW_HEIGHT = my_getnbr(str_height);
    create_new_image(st);
    st->key_new_file = 0;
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
        my_putstr("Entrez la largeur de l'image :\n");
        key_new_file(st, j);
    }
    key_open_file(st);
}

void key_modify(name_t *st)
{
    if (st->key_modify == 1){
        sfRenderWindow_drawRectangleShape(st->window,
        st->rectangle_modify, NULL);
        sfRenderWindow_drawText(st->window, st->pencil_text, NULL);
        sfRenderWindow_drawText(st->window, st->eraser_text, NULL);
        if (st->mouse.x >= 200 && st->mouse.x <= 400 &&
        st->mouse.y >= 90 && st->mouse.y <= 110) {
            sfText_setFillColor(st->pencil_text, st->pencilColor);
            if_pencil_pressed(st);
        } else {
            sfText_setFillColor(st->pencil_text, sfWhite);
        }
        if (st->mouse.x >= 241 && st->mouse.x <= 352 &&
        st->mouse.y >= 146 && st->mouse.y <= 173) {
            sfText_setFillColor(st->eraser_text, st->pencilColor);
            if_eraser_pressed(st);
        } else {
            sfText_setFillColor(st->eraser_text, sfWhite);
        }
    }
}

void create_new_image(name_t *st)
{
    st->texture = sfTexture_create(st->WINDOW_WIDTH, st->WINDOW_HEIGHT);
    st->sprite = sfSprite_create();
    st->image = sfImage_create(st->WINDOW_WIDTH, st->WINDOW_HEIGHT);
    st->pixelPos = (sfVector2i){200, 270};
    st->spritePosition = (sfVector2f){0, 0};
    st->color = st->pencilColor;
    for (int x = 0; x < st->WINDOW_WIDTH; x++) {
        for (int y = 0; y < st->WINDOW_HEIGHT; y++) {
            sfImage_setPixel(st->image, x, y, sfWhite);
        }
    }
    sfTexture_updateFromImage(st->texture, st->image, 0, 0);
    sfSprite_setTexture(st->sprite, st->texture, sfTrue);
}

static void open_new_image(name_t *st)
{
    st->texture = sfTexture_create(st->WINDOW_WIDTH, st->WINDOW_HEIGHT);
    st->sprite = sfSprite_create();
    st->image = sfImage_createFromFile(st->str_file_name);
    st->pixelPos = (sfVector2i){200, 270};
    st->spritePosition = (sfVector2f){0, 0};
    st->color = st->pencilColor;
    sfTexture_updateFromImage(st->texture, st->image, 0, 0);
    sfSprite_setTexture(st->sprite, st->texture, sfTrue);
}

void key_open_file(name_t *st)
{
    int str_size = 0;
    ssize_t size = 0;
    ssize_t input;

    st->str_file_name = NULL;
    if (st->key_open_file == 1){
        my_putstr("Entrez le nom du fichier a ouvrir : \n");
        input = getline(&(st->str_file_name), &size, stdin);
        str_size = my_strlen(st->str_file_name);
        st->str_file_name[str_size - 1] = '\0';
        open_new_image(st);
        st->key_open_file = 0;
    }
}
