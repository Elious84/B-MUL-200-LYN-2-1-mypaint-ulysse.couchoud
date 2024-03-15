/*
** EPITECH PROJECT, 2023
** directory
** File description:
** main.c
*/

#include "my.h"
#include <SFML/Window/Mouse.h>

void call_function(name_t *st)
{
    initialize_to_zero(st);
    initialize_from_files(st);
    initialize_part1(st);
    initialize_part2(st);
    initialize_part3(st);
    initialize_part4(st);
    initialize_text_part1(st);
    initialize_text_part2(st);
    initialize_text_part3(st);
    initialize_text_part4(st);
    initialize_text_part5(st);
    initialize_text_part6(st);
    initialize_rec_part1(st);
    initialize_rec_part2(st);
    initialize_rec_part3(st);
    initialize_rec_part4(st);
}

void initialize_to_zero(name_t *st)
{
    st->key_help2 = 0;
    st->key_options = 0;
    st->key_open_file = 0;
    st->zoom = 1.0f;
    st->pixel_size = 10;
    st->key_file = 0;
    st->key_modify = 0;
    st->key_help = 0;
    st->key_new_file = 0;
    st->key_save = 0;
    st->i = 0;
    st->key_pencil = 0;
    st->key_eraser = 0;
    st->WINDOW_HEIGHT = 650;
    st->WINDOW_WIDTH = 1500;
    st->video_mode = (sfVideoMode){1920, 1080, 32};
    st->window = sfRenderWindow_create(st->video_mode,
    "my_paint", sfClose | sfResize, NULL);
}

void set_variables_value(name_t *st)
{
    st->mouse = sfMouse_getPositionRenderWindow(st->window);
    st->adaptedMousePosition;
    st->mouse_pos.x = st->mouse.x;
    st->mouse_pos.y = st->mouse.y;
    st->currentPos = sfMouse_getPositionRenderWindow(st->window);
    st->brushColor = st->pencilColor;
    button_close(st);
    st->startPos = st->lastPos;
    st->endPos = st->currentPos;
    st->width = st->WINDOW_WIDTH;
    st->height = st->WINDOW_HEIGHT;
    st->pixelSize = st->pixel_size;
    if (sfMouse_isButtonPressed(sfMouseLeft)) {
        draw_line(st->image, st, st->pixelSize);
        sfTexture_updateFromImage(st->texture, st->image, 0, 0);
    }
    draw_point(st);
    sfTexture_updateFromImage(st->texture, st->image, 0, 0);
    st->spritePosition.x = (float)st->pixelPos.x;
    st->spritePosition.y = (float)st->pixelPos.y;
}

void draw_sprite(name_t *st)
{
    sfRenderWindow_clear(st->window, st->second_grey);
    sfRenderWindow_drawSprite(st->window, st->sprite, NULL);
    st->mousePos = sfMouse_getPositionRenderWindow(st->window);
    st->adaptedMousePos =
    (sfVector2f){(float)(st->mousePos.x - st->pixelPos.x),
    (float)(st->mousePos.y - st->pixelPos.y)};
    printf("x : %d; y : %d\n", st->mouse.x, st->mouse.y);
    sfRenderWindow_drawSprite(st->window, st->textureSprite, NULL);
    sfRenderWindow_drawSprite(st->window, st->greyBanner, NULL);
    sfRenderWindow_drawSprite(st->window, st->toolBanner, NULL);
    sfRenderWindow_drawSprite(st->window, st->eraser_s, NULL);
    sfRenderWindow_drawRectangleShape(st->window, st->rectangle_red, NULL);
    sfRenderWindow_drawRectangleShape(st->window, st->rectangle_blue, NULL);
    sfRenderWindow_drawRectangleShape(st->window, st->rectangle_black, NULL);
    sfRenderWindow_drawRectangleShape(st->window, st->rectangle_green, NULL);
    sfRenderWindow_drawRectangleShape(st->window, st->rectangle_pink, NULL);
    sfRenderWindow_drawRectangleShape(st->window, st->rectangle_cyan, NULL);
    sfRenderWindow_drawText(st->window, st->file_text, NULL);
    sfRenderWindow_drawText(st->window, st->edit_text, NULL);
    sfRenderWindow_drawText(st->window, st->help_text, NULL);
}

static void call_function_loop(name_t *st, int *j)
{
    change_rectangle_color(st);
    change_rectangle_color2(st);
    tool_bar_pos(st, j);
    key_file_and_new_file(st, j);
    key_modify(st);
    key_pencil(st);
    key_eraser(st);
    key_help(st);
}

int main(void)
{
    name_t *st;
    int j = 0;

    st = malloc(sizeof(name_t));
    call_function(st);
    while (sfRenderWindow_isOpen(st->window)) {
        set_variables_value(st);
        sfSprite_setPosition(st->sprite, st->spritePosition);
        st->spriteScale = (sfVector2f){st->zoom, st->zoom};
        sfSprite_setScale(st->sprite, st->spriteScale);
        st->lastPos = st->currentPos;
        draw_sprite(st);
        call_function_loop(st, &j);
        sfRenderWindow_display(st->window);
    }
    free(st);
    return 0;
}
