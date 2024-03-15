/*
** EPITECH PROJECT, 2023
** directory
** File description:
** initialize_variables.c
*/

#include "my.h"

static void initialize_part8(name_t *st)
{
    st->helpp = sfSprite_create();
    st->scale_helpp = (sfVector2f){1, 1};
    st->pos_helpp = (sfVector2f){300, 200};
    sfSprite_setScale(st->helpp, st->scale_helpp);
    sfSprite_setTexture(st->helpp, st->my_helpp, sfTrue);
    sfSprite_setPosition(st->helpp, st->pos_helpp);
}

void initialize_part4(name_t *st)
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
    st->optionss = sfSprite_create();
    st->scale_optionss = (sfVector2f){1, 1};
    st->pos_optionss = (sfVector2f){300, 200};
    sfSprite_setScale(st->optionss, st->scale_optionss);
    sfSprite_setTexture(st->optionss, st->my_optionss, sfTrue);
    sfSprite_setPosition(st->optionss, st->pos_optionss);
    initialize_part8(st);
}

void initialize_part3(name_t *st)
{
    st->circle_4 = sfSprite_create();
    st->scale_circle_4 = (sfVector2f){0.16, 0.16};
    st->pos_circle_4 = (sfVector2f){1120, 280};
    sfSprite_setScale(st->circle_4, st->scale_circle_4);
    sfSprite_setTexture(st->circle_4, st->my_circle_4, sfTrue);
    sfSprite_setPosition(st->circle_4, st->pos_circle_4);
    st->circle_5 = sfSprite_create();
    st->scale_circle_5 = (sfVector2f){0.01, 0.01};
    st->pos_circle_5 = (sfVector2f){700, 325};
    sfSprite_setScale(st->circle_5, st->scale_circle_5);
    sfSprite_setTexture(st->circle_5, st->my_circle_5, sfTrue);
    sfSprite_setPosition(st->circle_5, st->pos_circle_5);
    st->clock = sfClock_create();
    st->isDrawing = sfFalse;
    st->renderTexture = sfRenderTexture_create(1920, 1200, sfFalse);
    st->textureSprite = sfSprite_create();
}

void initialize_part2(name_t *st)
{
    st->circle = sfSprite_create();
    st->scale_circle = (sfVector2f){0.04, 0.04};
    st->pos_circle = (sfVector2f){790, 316};
    sfSprite_setScale(st->circle, st->scale_circle);
    sfSprite_setTexture(st->circle, st->my_circle, sfTrue);
    sfSprite_setPosition(st->circle, st->pos_circle);
    st->circle_2 = sfSprite_create();
    st->scale_circle_2 = (sfVector2f){0.08, 0.08};
    st->pos_circle_2 = (sfVector2f){890, 305};
    sfSprite_setScale(st->circle_2, st->scale_circle_2);
    sfSprite_setTexture(st->circle_2, st->my_circle_2, sfTrue);
    sfSprite_setPosition(st->circle_2, st->pos_circle_2);
    st->circle_3 = sfSprite_create();
    st->scale_circle_3 = (sfVector2f){0.12, 0.12};
    st->pos_circle_3 = (sfVector2f){1000, 293};
    sfSprite_setScale(st->circle_3, st->scale_circle_3);
    sfSprite_setTexture(st->circle_3, st->my_circle_3, sfTrue);
    sfSprite_setPosition(st->circle_3, st->pos_circle_3);
}

void initialize_part1(name_t *st)
{
    st->greyBanner = sfSprite_create();
    st->scale_greyBanner = (sfVector2f){3, 0.8};
    st->pos_greyBanner = (sfVector2f){0, 0};
    sfSprite_setScale(st->greyBanner, st->scale_greyBanner);
    sfSprite_setTexture(st->greyBanner, st->my_greyBanner, sfTrue);
    sfSprite_setPosition(st->greyBanner, st->pos_greyBanner);
    st->eraser_s = sfSprite_create();
    st->scale_eraser_s = (sfVector2f){0.02, 0.02};
    st->pos_eraser_s = (sfVector2f){1200, 95};
    sfSprite_setScale(st->eraser_s, st->scale_eraser_s);
    sfSprite_setTexture(st->eraser_s, st->my_eraser_s, sfTrue);
    sfSprite_setPosition(st->eraser_s, st->pos_eraser_s);
    st->cross = sfSprite_create();
    st->scale_cross = (sfVector2f){0.1, 0.1};
    st->pos_cross = (sfVector2f){1210, 215};
    sfSprite_setScale(st->cross, st->scale_cross);
    sfSprite_setTexture(st->cross, st->my_cross, sfTrue);
    sfSprite_setPosition(st->cross, st->pos_cross);
}

void initialize_from_files(name_t *st)
{
    st->lastPos = sfMouse_getPositionRenderWindow(st->window);
    st->my_toolBanner = sfTexture_createFromFile("image/toolBanner.jpg", NULL);
    st->my_greyBanner = sfTexture_createFromFile("image/greyBanner.jpg", NULL);
    st->my_eraser_s = sfTexture_createFromFile("image/eraser.png", NULL);
    st->my_cross = sfTexture_createFromFile("image/cross.png", NULL);
    st->my_circle = sfTexture_createFromFile("image/circle.png", NULL);
    st->my_circle_2 = sfTexture_createFromFile("image/circle.png", NULL);
    st->my_circle_3 = sfTexture_createFromFile("image/circle.png", NULL);
    st->my_circle_4 = sfTexture_createFromFile("image/circle.png", NULL);
    st->my_circle_5 = sfTexture_createFromFile("image/circle.png", NULL);
    st->my_optionss = sfTexture_createFromFile("image/options.png", NULL);
    st->my_helpp = sfTexture_createFromFile("image/help.png", NULL);
    st->toolBanner = sfSprite_create();
    st->scale_toolBanner = (sfVector2f){2, 0.06};
    st->pos_toolBanner = (sfVector2f){0, 0};
    sfSprite_setScale(st->toolBanner, st->scale_toolBanner);
    sfSprite_setTexture(st->toolBanner, st->my_toolBanner, sfTrue);
    sfSprite_setPosition(st->toolBanner, st->pos_toolBanner);
}
