/*
** EPITECH PROJECT, 2023
** main
** File description:
** main.c
*/
#include "my.h"

void button_close(name_t *st)
{
    while (sfRenderWindow_pollEvent(st->window, &(st->event))){
        if (st->event.type == sfEvtClosed)
            sfRenderWindow_close(st->window);
        if (st->event.type == sfEvtMouseButtonPressed && st->event.mouseButton.button == sfMouseLeft) {
            st->isDrawing = sfTrue;
        }
        if (st->event.type == sfEvtMouseButtonReleased && st->event.mouseButton.button == sfMouseLeft) {
            st->isDrawing = sfFalse;
        }
    }
}


int if_button_pressed(name_t *st, int *j)
{
    st->i = sfTime_asMilliseconds(sfClock_getElapsedTime(st->clock));
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            if (st->i > 100){
                *j += 1;
                if ((*j) % 2 == 0)
                    st->key = 1;
                else
                    st->key = 0;
            }
        }
        sfClock_restart(st->clock);
    }
}

int main(void)
{
    name_t *st;
    int j = 0;
    st = malloc(sizeof(name_t));
    st->key = 0;
    st->i = 0;

    st->video_mode = (sfVideoMode){1920, 1080, 32};
    st->window = sfRenderWindow_create(st->video_mode,
    "my_paint", sfClose | sfResize, NULL);
    st->lastPos = sfMouse_getPositionRenderWindow(st->window);
    st->my_toolBanner = sfTexture_createFromFile("image/toolBanner.jpg", NULL);
    st->toolBanner = sfSprite_create();
    st->scale_toolBanner = (sfVector2f){2, 0.06};
    st->pos_toolBanner = (sfVector2f){0, 0};
    sfSprite_setScale(st->toolBanner, st->scale_toolBanner);
    sfSprite_setTexture(st->toolBanner, st->my_toolBanner, sfTrue);
    sfSprite_setPosition(st->toolBanner, st->pos_toolBanner);

    st->clock = sfClock_create();

    st->isDrawing = sfFalse;
    st->renderTexture = sfRenderTexture_create(1920, 1080, sfFalse);
    st->textureSprite = sfSprite_create();
    sfSprite_setTexture(st->textureSprite, sfRenderTexture_getTexture(st->renderTexture), sfFalse);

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
    st->pos_edit_text = (sfVector2f){250, 5};
    sfText_setString(st->edit_text, st->edit);
    sfText_setFont(st->edit_text, st->font_text);
    sfText_setCharacterSize(st->edit_text, 30);
    sfText_setPosition(st->edit_text, st->pos_edit_text);
    sfText_setFillColor(st->edit_text, sfWhite);

    st->help = "Aide";
    st->help_text = sfText_create();
    st->pos_help_text = (sfVector2f){500, 5};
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
    st->pos_save_file_text= (sfVector2f){20, 200};
    sfText_setString(st->save_file_text, st->save_file);
    sfText_setFont(st->save_file_text, st->font_text);
    sfText_setCharacterSize(st->save_file_text, 24);
    sfText_setPosition(st->save_file_text, st->pos_save_file_text);
    sfText_setFillColor(st->save_file_text, sfWhite);

    st->rectangle = sfRectangleShape_create();
    sfVector2f size = {200, 230};
    sfRectangleShape_setSize(st->rectangle, size);
    sfColor grey = sfColor_fromRGB(128, 128, 128);
    sfRectangleShape_setFillColor(st->rectangle, grey);
    sfVector2f position = {0, 45};
    sfRectangleShape_setPosition(st->rectangle, position);

    while (sfRenderWindow_isOpen(st->window)) {
        st->mouse = sfMouse_getPositionRenderWindow(st->window);
        st->mouse_pos.x = st->mouse.x;
        st->mouse_pos.y = st->mouse.y;
        // printf("%d : %d\n", st->mouse.x, st->mouse.y);
        st->currentPos = sfMouse_getPositionRenderWindow(st->window);
        button_close(st);

        if (st->isDrawing) {
            sfCircleShape* circle = sfCircleShape_create();
            sfCircleShape_setRadius(circle, 5);
            sfCircleShape_setFillColor(circle, sfRed);
            sfCircleShape_setPosition(circle, (sfVector2f){st->mouse.x, st->mouse.y});
            sfRenderTexture_drawCircleShape(st->renderTexture, circle, NULL);
            sfCircleShape_destroy(circle);
            drawLine(st, sfRed);
            sfRenderTexture_display(st->renderTexture);
        }

        st->lastPos = st->currentPos;
        sfRenderWindow_clear(st->window, sfWhite);
        sfRenderWindow_drawSprite(st->window, st->textureSprite, NULL);
        sfRenderWindow_drawSprite(st->window, st->toolBanner, NULL);
        sfRenderWindow_drawText(st->window, st->file_text, NULL);
        sfRenderWindow_drawText(st->window, st->edit_text, NULL);
        sfRenderWindow_drawText(st->window, st->help_text, NULL);

        if (st->mouse.x >= 0 && st->mouse.x <= 135 &&
        st->mouse.y >= 0 && st->mouse.y <= 45)
            if_button_pressed(st, &j);

        if (st->key == 1){
            sfRenderWindow_drawRectangleShape(st->window, st->rectangle, NULL);
            sfRenderWindow_drawText(st->window, st->new_file_text, NULL);
            sfRenderWindow_drawText(st->window, st->open_file_text, NULL);
            sfRenderWindow_drawText(st->window, st->save_file_text, NULL);
        }

        sfRenderWindow_display(st->window);
    }
    sfRenderTexture_destroy(st->renderTexture);
    sfSprite_destroy(st->textureSprite);
    sfRenderWindow_destroy(st->window);
    free(st);
    return 0;
}
