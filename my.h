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
    int key_open_file;
    int key_options;
    int key_help2;
    int i;

    char *str_file_name;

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

    sfTexture *my_circle;
    sfSprite *circle;
    sfVector2f scale_circle;
    sfVector2f pos_circle;

    sfTexture *my_optionss;
    sfSprite *optionss;
    sfVector2f scale_optionss;
    sfVector2f pos_optionss;

    sfTexture *my_helpp;
    sfSprite *helpp;
    sfVector2f scale_helpp;
    sfVector2f pos_helpp;

    sfTexture *my_circle_2;
    sfSprite *circle_2;
    sfVector2f scale_circle_2;
    sfVector2f pos_circle_2;

    sfTexture *my_circle_3;
    sfSprite *circle_3;
    sfVector2f scale_circle_3;
    sfVector2f pos_circle_3;

    sfTexture *my_circle_4;
    sfSprite *circle_4;
    sfVector2f scale_circle_4;
    sfVector2f pos_circle_4;

    sfTexture *my_circle_5;
    sfSprite *circle_5;
    sfVector2f scale_circle_5;
    sfVector2f pos_circle_5;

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
    float zoom;

    sfColor grey;
    sfColor second_grey;

    sfTexture* texture;
    sfSprite* sprite;
    sfImage* image;

    int WINDOW_WIDTH;
    int WINDOW_HEIGHT;

    sfVector2f spritePosition;

    sfFloatRect visibleArea;

    sfVector2i adaptedMousePosition;

    sfColor brushColor;
    int pixelSize;
    sfVector2i mousePos;
    sfVector2f adaptedMousePos;

    sfVector2f spriteScale;
} name_t;

void draw_point(name_t *st);
void draw_line(sfImage *image, name_t *st, int pixelSize);
void my_putstr(char *str);
void initialize_to_zero(name_t *st);
void initialize_from_files(name_t *st);
void initialize_part1(name_t *st);
void initialize_part2(name_t *st);
void initialize_part3(name_t *st);
void initialize_text_part1(name_t *st);
void initialize_text_part2(name_t *st);
void initialize_text_part3(name_t *st);
void initialize_text_part4(name_t *st);
void initialize_text_part5(name_t *st);
void initialize_text_part6(name_t *st);
void initialize_rec_part1(name_t *st);
void initialize_rec_part2(name_t *st);
void initialize_rec_part3(name_t *st);
void initialize_rec_part4(name_t *st);
void initialize_part4(name_t *st);
int if_eraser_pressed(name_t *st);
int if_thickness5_pressed(name_t *st);
int if_thickness1_pressed(name_t *st);
int if_thickness2_pressed(name_t *st);
int if_thickness3_pressed(name_t *st);
int if_thickness4_pressed(name_t *st);
int if_cross_pressed(name_t *st);
int if_pencil_pressed(name_t *st);
int if_save_pressed(name_t *st, int *j);
int if_help_pressed(name_t *st, int *j);
int if_new_file_pressed(name_t *st, int *j);
int if_modify_pressed(name_t *st, int *j);
int if_file_pressed(name_t *st, int *j);
void button_close(name_t *st);
void change_rectangle_color(name_t *st);
void change_rectangle_color2(name_t *st);
void tool_bar_pos(name_t *st, int *j);
void key_file_and_new_file(name_t *st, int *j);
void key_modify(name_t *st);
void key_pencil(name_t *st);
void key_eraser(name_t *st);
void key_help(name_t *st);
int my_getnbr(char const *format);
void save_file_into_jpg(name_t *st);
int my_strlen(char *str);
void create_new_image(name_t *st);
void inside_key_file(name_t *st, int *j);
void if_open_file_pressed(name_t *st, int *j);
void key_open_file(name_t *st);
void key_help(name_t *st);
void if_second_help_pressed(name_t *st);
void key_second_help(name_t *st);

#endif /* !MY_H_ */
