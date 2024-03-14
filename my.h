/*
** EPITECH PROJECT, 2023
** my.h
** File description:
** my
*/

#include <SFML/Config.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics.h>
#include <SFML/Graphics/Color.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Rect.h>
#include <SFML/System.h>
#include <SFML/System/Clock.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/Rect.h>
#include <SFML/Graphics/Types.h>
#include <SFML/Graphics/PrimitiveType.h>
#include <SFML/Graphics/RenderStates.h>
#include <SFML/Graphics/Vertex.h>
#include <SFML/Window/Event.h>
#include <SFML/Window/VideoMode.h>
#include <SFML/Window/WindowHandle.h>
#include <SFML/Window/Window.h>
#include <SFML/System/Vector2.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

#ifndef MY_H_
    #define MY_H_

typedef struct {
    int key_file;
    int key_modify;
    int key_help;
    int key_new_file;
    int key_save;
    int key_pencil;
    int key_eraser;
    int pixel_size;
    int i;

    sfVideoMode video_mode;
    sfRenderWindow *window;
    sfEvent event;

    sfTexture *my_toolBanner;
    sfSprite *toolBanner;
    sfVector2f scale_toolBanner;
    sfVector2f pos_toolBanner;

    sfTexture *my_greyBanner;
    sfSprite *greyBanner;
    sfVector2f scale_greyBanner;
    sfVector2f pos_greyBanner;

    sfTexture *my_eraser_s;
    sfSprite *eraser_s;
    sfVector2f scale_eraser_s;
    sfVector2f pos_eraser_s;

    sfTexture *my_circle_thickness;
    sfSprite *circle_thickness;
    sfVector2f scale_circle_thickness;
    sfVector2f pos_circle_thickness;

    sfTexture *my_circle_thickness_2;
    sfSprite *circle_thickness_2;
    sfVector2f scale_circle_thickness_2;
    sfVector2f pos_circle_thickness_2;

    sfTexture *my_circle_thickness_3;
    sfSprite *circle_thickness_3;
    sfVector2f scale_circle_thickness_3;
    sfVector2f pos_circle_thickness_3;

    sfTexture *my_circle_thickness_4;
    sfSprite *circle_thickness_4;
    sfVector2f scale_circle_thickness_4;
    sfVector2f pos_circle_thickness_4;

    sfTexture *my_circle_thickness_5;
    sfSprite *circle_thickness_5;
    sfVector2f scale_circle_thickness_5;
    sfVector2f pos_circle_thickness_5;

    sfTexture *my_cross;
    sfSprite *cross;
    sfVector2f scale_cross;
    sfVector2f pos_cross;

    sfVector2i mouse;
    sfVector2f mouse_pos;

    sfRenderTexture *renderTexture;
    sfSprite *textureSprite;
    sfBool isDrawing;
    sfClock *clock;
    sfVector2i startPos;
    sfVector2i lastPos;
    sfVector2i currentPos;
    sfCircleShape* pixel;

    sfFont *font_text;
    char *file;
    sfText *file_text;
    sfVector2f pos_file_text;

    char *edit;
    sfText *edit_text;
    sfVector2f pos_edit_text;

    char *help;
    sfText *help_text;
    sfVector2f pos_help_text;

    char *new_file;
    sfText *new_file_text;
    sfVector2f pos_new_file_text;

    char *open_file;
    sfText *open_file_text;
    sfVector2f pos_open_file_text;

    char *save_file;
    sfText *save_file_text;
    sfVector2f pos_save_file_text;

    char *pencil;
    sfText *pencil_text;
    sfVector2f pos_pencil_text;

    char *eraser;
    sfText *eraser_text;
    sfVector2f pos_eraser_text;

    char *options;
    sfText *options_text;
    sfVector2f pos_options_text;

    char *howToUse;
    sfText *howToUse_text;
    sfVector2f pos_howToUse_text;

    char *choose_pencil;
    sfText *choose_pencil_text;
    sfVector2f pos_choose_pencil_text;

    char *choose_eraser;
    sfText *choose_eraser_text;
    sfVector2f pos_choose_eraser_text;

    sfRectangleShape *rectangle_file;
    sfVector2f size_rec_file;
    sfVector2f position_rec_file;

    sfRectangleShape *rectangle_modify;
    sfVector2f size_rec_modify;
    sfVector2f position_rec_modify;

    sfRectangleShape *rectangle_save;
    sfVector2f size_rec_save;
    sfVector2f position_rec_save;

    sfRectangleShape *rectangle_new_file;
    sfVector2f size_rec_new_file;
    sfVector2f position_rec_new_file;

    sfRectangleShape *rectangle_pencil;
    sfVector2f size_rec_pencil;
    sfVector2f position_rec_pencil;

    sfRectangleShape *rectangle_red;
    sfVector2f size_rec_red;
    sfVector2f position_rec_red;

    sfRectangleShape *rectangle_blue;
    sfVector2f size_rec_blue;
    sfVector2f position_rec_blue;

    sfRectangleShape *rectangle_black;
    sfVector2f size_rec_black;
    sfVector2f position_rec_black;

    sfRectangleShape *rectangle_green;
    sfVector2f size_rec_green;
    sfVector2f position_rec_green;

    sfRectangleShape *rectangle_pink;
    sfVector2f size_rec_pink;
    sfVector2f position_rec_pink;

    sfRectangleShape *rectangle_cyan;
    sfVector2f size_rec_cyan;
    sfVector2f position_rec_cyan;

    sfColor pencilColor;
    sfVector2i pixelPos;
    sfColor color;
    sfVector2i endPos;
    int width;
    int height;
} name_t;

void drawLine(sfImage* image, name_t *st, int pixelSize);
void my_putstr(char *str);

#endif /* !MY_H_ */
