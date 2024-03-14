#include "my.h"

#define WINDOW_WIDTH 1500
#define WINDOW_HEIGHT 650

void button_close(name_t *st)
{
    while (sfRenderWindow_pollEvent(st->window, &(st->event))){
        if (st->event.type == sfEvtClosed)
            sfRenderWindow_close(st->window);
        if (st->event.type == sfEvtResized) {
            sfFloatRect visibleArea = {0, 0, st->event.size.width, st->event.size.height};
            sfRenderWindow_setView(st->window, sfView_createFromRect(visibleArea));
        }
        if (st->event.type == sfEvtMouseButtonPressed && st->event.mouseButton.button == sfMouseLeft) {
            st->isDrawing = sfTrue;
        }
        if (st->event.type == sfEvtMouseButtonReleased && st->event.mouseButton.button == sfMouseLeft) {
            st->isDrawing = sfFalse;
        }
        if (st->event.type == sfEvtKeyPressed) {
            if (st->event.key.code == sfKeyLeft)
                st->pixelPos.x -= 10;
            if (st->event.key.code == sfKeyRight)
                st->pixelPos.x += 10;
            if (st->event.key.code == sfKeyUp)
                st->pixelPos.y -= 10;
            if (st->event.key.code == sfKeyDown)
                st->pixelPos.y += 10;
            if (st->event.key.code == sfKeyA && st->zoom < 2.0f)
                st->zoom += 0.01f;
                // Zoom out
            if (st->event.key.code == sfKeyE && st->zoom > 0.5f)
                st->zoom -= 0.01f;
        }
        if (st->event.type == sfEvtMouseButtonPressed && st->event.mouseButton.button == sfMouseLeft) {
            st->color = sfRed;
        }
        if (st->event.type == sfEvtMouseButtonReleased && st->event.mouseButton.button == sfMouseLeft) {
            st->color = sfWhite;
        }
    }
}

int if_file_pressed(name_t *st, int *j)
{
    st->i = sfTime_asMilliseconds(sfClock_getElapsedTime(st->clock));
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            if (st->i > 100){
                *j += 1;
                if ((*j) % 2 == 0)
                    st->key_file = 1;
                else
                    st->key_file = 0;
            }
        }
        sfClock_restart(st->clock);
    }
    return 0;
}

int if_modify_pressed(name_t *st, int *j)
{
    st->i = sfTime_asMilliseconds(sfClock_getElapsedTime(st->clock));
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            if (st->i > 100){
                *j += 1;
                if ((*j) % 2 == 0)
                    st->key_modify = 1;
                else
                    st->key_modify = 0;
            }
        }
        sfClock_restart(st->clock);
    }
    return 0;
}

int if_new_file_pressed(name_t *st, int *j)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->key_new_file = 1;
        }
    }
    return 0;
}

int if_help_pressed(name_t *st, int *j)
{
    st->i = sfTime_asMilliseconds(sfClock_getElapsedTime(st->clock));
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            if (st->i > 100){
                *j += 1;
                if ((*j) % 2 == 0)
                    st->key_help = 1;
                else
                    st->key_help = 0;
            }
        }
        sfClock_restart(st->clock);
    }
    return 0;
}

int if_save_pressed(name_t *st, int *j)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->key_save = 1;
        }
    }
    return 0;
}

int if_pencil_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->key_pencil = 1;
        }
    }
    return 0;
}

int if_cross_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->key_pencil = 0;
            st->key_eraser = 0;
        }
    }
    return 0;
}

int if_thickness4_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->pixel_size = 60;
        }
    }
    return 0;
}

int if_thickness3_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->pixel_size = 40;
        }
    }
    return 0;
}

int if_thickness2_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->pixel_size = 20;
        }
    }
    return 0;
}

int if_thickness1_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->pixel_size = 10;
        }
    }
    return 0;
}

int if_thickness5_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->pixel_size = 3;
        }
    }
    return 0;
}

int if_eraser_pressed(name_t *st)
{
    if (st->event.type == sfEvtMouseButtonPressed){
        if (st->event.mouseButton.button == sfMouseLeft){
            st->key_eraser = 1;
        }
    }
    return 0;
}

int main(void)
{
    name_t *st;
    int j = 0;

    st = malloc(sizeof(name_t));
    if (st == NULL)
        return 84;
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
    st->video_mode = (sfVideoMode){1920, 1080, 32};
    st->window = sfRenderWindow_create(st->video_mode,
    "my_paint", sfClose | sfResize, NULL);
    st->lastPos = sfMouse_getPositionRenderWindow(st->window);
    st->my_toolBanner = sfTexture_createFromFile("image/toolBanner.jpg", NULL);
    st->my_greyBanner = sfTexture_createFromFile("image/greyBanner.jpg", NULL);
    st->my_eraser_s = sfTexture_createFromFile("image/eraser.png", NULL);
    st->my_cross = sfTexture_createFromFile("image/cross.png", NULL);
    st->my_circle_thickness = sfTexture_createFromFile("image/circle.png", NULL);
    st->my_circle_thickness_2 = sfTexture_createFromFile("image/circle.png", NULL);
    st->my_circle_thickness_3 = sfTexture_createFromFile("image/circle.png", NULL);
    st->my_circle_thickness_4 = sfTexture_createFromFile("image/circle.png", NULL);
    st->my_circle_thickness_5 = sfTexture_createFromFile("image/circle.png", NULL);
    st->toolBanner = sfSprite_create();
    st->scale_toolBanner = (sfVector2f){2, 0.06};
    st->pos_toolBanner = (sfVector2f){0, 0};
    sfSprite_setScale(st->toolBanner, st->scale_toolBanner);
    sfSprite_setTexture(st->toolBanner, st->my_toolBanner, sfTrue);
    sfSprite_setPosition(st->toolBanner, st->pos_toolBanner);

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

    st->circle_thickness = sfSprite_create();
    st->scale_circle_thickness = (sfVector2f){0.04, 0.04};
    st->pos_circle_thickness = (sfVector2f){790, 316};
    sfSprite_setScale(st->circle_thickness, st->scale_circle_thickness);
    sfSprite_setTexture(st->circle_thickness, st->my_circle_thickness, sfTrue);
    sfSprite_setPosition(st->circle_thickness, st->pos_circle_thickness);

    st->circle_thickness_2 = sfSprite_create();
    st->scale_circle_thickness_2 = (sfVector2f){0.08, 0.08};
    st->pos_circle_thickness_2 = (sfVector2f){890, 305};
    sfSprite_setScale(st->circle_thickness_2, st->scale_circle_thickness_2);
    sfSprite_setTexture(st->circle_thickness_2, st->my_circle_thickness_2, sfTrue);
    sfSprite_setPosition(st->circle_thickness_2, st->pos_circle_thickness_2);

    st->circle_thickness_3 = sfSprite_create();
    st->scale_circle_thickness_3 = (sfVector2f){0.12, 0.12};
    st->pos_circle_thickness_3 = (sfVector2f){1000, 293};
    sfSprite_setScale(st->circle_thickness_3, st->scale_circle_thickness_3);
    sfSprite_setTexture(st->circle_thickness_3, st->my_circle_thickness_3, sfTrue);
    sfSprite_setPosition(st->circle_thickness_3, st->pos_circle_thickness_3);

    st->circle_thickness_4 = sfSprite_create();
    st->scale_circle_thickness_4 = (sfVector2f){0.16, 0.16};
    st->pos_circle_thickness_4 = (sfVector2f){1120, 280};
    sfSprite_setScale(st->circle_thickness_4, st->scale_circle_thickness_4);
    sfSprite_setTexture(st->circle_thickness_4, st->my_circle_thickness_4, sfTrue);
    sfSprite_setPosition(st->circle_thickness_4, st->pos_circle_thickness_4);

    st->circle_thickness_5 = sfSprite_create();
    st->scale_circle_thickness_5 = (sfVector2f){0.01, 0.01};
    st->pos_circle_thickness_5 = (sfVector2f){700, 325};
    sfSprite_setScale(st->circle_thickness_5, st->scale_circle_thickness_5);
    sfSprite_setTexture(st->circle_thickness_5, st->my_circle_thickness_5, sfTrue);
    sfSprite_setPosition(st->circle_thickness_5, st->pos_circle_thickness_5);

    st->clock = sfClock_create();
    if (st->clock == NULL)
        return 84;

    st->isDrawing = sfFalse;
    st->renderTexture = sfRenderTexture_create(1920, 1200, sfFalse);
    if (st->renderTexture == NULL)
        return 84;

    st->textureSprite = sfSprite_create();
    if (st->textureSprite == NULL)
        return 84;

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

    st->rectangle_file = sfRectangleShape_create();
    st->size_rec_file = (sfVector2f){200, 230};
    sfRectangleShape_setSize(st->rectangle_file, st->size_rec_file);
    sfColor grey = sfColor_fromRGB(128, 128, 128);
    sfColor second_grey = sfColor_fromRGB(128, 128, 148);
    sfRectangleShape_setFillColor(st->rectangle_file, grey);
    st->position_rec_file = (sfVector2f){0, 45};
    sfRectangleShape_setPosition(st->rectangle_file, st->position_rec_file);

    st->rectangle_modify = sfRectangleShape_create();
    st->size_rec_modify = (sfVector2f){200, 230};
    sfRectangleShape_setSize(st->rectangle_modify, st->size_rec_modify);
    sfRectangleShape_setFillColor(st->rectangle_modify, grey);
    st->position_rec_modify = (sfVector2f){200, 45};
    sfRectangleShape_setPosition(st->rectangle_modify, st->position_rec_modify);

    st->rectangle_save = sfRectangleShape_create();
    st->size_rec_save = (sfVector2f){200, 230};
    sfRectangleShape_setSize(st->rectangle_save, st->size_rec_save);
    sfRectangleShape_setFillColor(st->rectangle_save, grey);
    st->position_rec_save = (sfVector2f){400, 45};
    sfRectangleShape_setPosition(st->rectangle_save, st->position_rec_save);

    st->rectangle_new_file = sfRectangleShape_create();
    st->size_rec_new_file = (sfVector2f){600, 600};
    sfRectangleShape_setSize(st->rectangle_new_file, st->size_rec_new_file);
    sfRectangleShape_setFillColor(st->rectangle_new_file, grey);
    st->position_rec_new_file = (sfVector2f){650, 200};
    sfRectangleShape_setPosition(st->rectangle_new_file, st->position_rec_new_file);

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

    st->rectangle_cyan = sfRectangleShape_create();
    st->size_rec_cyan = (sfVector2f){30, 30};
    sfRectangleShape_setSize(st->rectangle_cyan, st->size_rec_cyan);
    sfRectangleShape_setFillColor(st->rectangle_cyan, sfCyan);
    st->position_rec_cyan = (sfVector2f){1030, 100};
    sfRectangleShape_setPosition(st->rectangle_cyan, st->position_rec_cyan);

    st->rectangle_pencil = sfRectangleShape_create();
    st->size_rec_pencil = (sfVector2f){600, 200};
    sfRectangleShape_setSize(st->rectangle_pencil, st->size_rec_pencil);
    sfRectangleShape_setFillColor(st->rectangle_pencil, grey);
    st->position_rec_pencil = (sfVector2f){650, 200};
    sfRectangleShape_setPosition(st->rectangle_pencil, st->position_rec_pencil);

    st->pencilColor = sfColor_fromRGB(0, 0, 0);

    sfTexture* texture = sfTexture_create(WINDOW_WIDTH, WINDOW_HEIGHT);
    sfSprite* sprite = sfSprite_create();
    sfImage* image = sfImage_create(WINDOW_WIDTH, WINDOW_HEIGHT);
    st->pixelPos = (sfVector2i){200, 270};
    sfVector2f spritePosition = {0, 0};
    st->color = st->pencilColor;

    for (int x = 0; x < WINDOW_WIDTH; x++) {
        for (int y = 0; y < WINDOW_HEIGHT; y++) {
            sfImage_setPixel(image, x, y, sfWhite);
        }
    }

    sfTexture_updateFromImage(texture, image, 0, 0);

    sfSprite_setTexture(sprite, texture, sfTrue);

    int pixelSize;

    while (sfRenderWindow_isOpen(st->window)) {
        st->mouse = sfMouse_getPositionRenderWindow(st->window);
        sfVector2i adaptedMousePosition;
        st->mouse_pos.x = st->mouse.x;
        st->mouse_pos.y = st->mouse.y;
        printf("x : %d; y : %d\n", st->mouse.x, st->mouse.y);
        st->currentPos = sfMouse_getPositionRenderWindow(st->window);
        sfColor brushColor = st->pencilColor;
        button_close(st);
        st->startPos = st->lastPos;
        st->endPos = st->currentPos;
        st->width = WINDOW_WIDTH;
        st->height = WINDOW_HEIGHT;
        pixelSize = st->pixel_size;
        if (sfMouse_isButtonPressed(sfMouseLeft)) {
            drawLine(image, st, pixelSize);
            sfTexture_updateFromImage(texture, image, 0, 0);
        }

        sfTexture_updateFromImage(texture, image, 0, 0);
        spritePosition.x = (float)st->pixelPos.x;
        spritePosition.y = (float)st->pixelPos.y;
        sfSprite_setPosition(sprite, spritePosition);
        sfVector2f spriteScale = {st->zoom, st->zoom};
        sfSprite_setScale(sprite, spriteScale);

        st->lastPos = st->currentPos;
        sfRenderWindow_clear(st->window, second_grey);
        sfRenderWindow_drawSprite(st->window, sprite, NULL);
        sfVector2i mousePos = sfMouse_getPositionRenderWindow(st->window);
        sfVector2f adaptedMousePos = {(float)(mousePos.x - st->pixelPos.x), (float)(mousePos.y - st->pixelPos.y)};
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

        if (st->mouse.x >= 830 && st->mouse.x <= 860 &&
        st->mouse.y >= 100 && st->mouse.y <= 130)
            st->pencilColor = sfRed;

        if (st->mouse.x >= 870 && st->mouse.x <= 900 &&
        st->mouse.y >= 100 && st->mouse.y <= 130)
            st->pencilColor = sfBlue;

        if (st->mouse.x >= 910 && st->mouse.x <= 940 &&
        st->mouse.y >= 100 && st->mouse.y <= 130)
            st->pencilColor = sfBlack;

        if (st->mouse.x >= 950 && st->mouse.x <= 990 &&
        st->mouse.y >= 100 && st->mouse.y <= 130)
            st->pencilColor = sfGreen;

        if (st->mouse.x >= 990 && st->mouse.x <= 1030 &&
        st->mouse.y >= 100 && st->mouse.y <= 130)
            st->pencilColor = sfYellow;

        if (st->mouse.x >= 1030 && st->mouse.x <= 1070 &&
        st->mouse.y >= 100 && st->mouse.y <= 130)
            st->pencilColor = sfCyan;

        if (st->mouse.x >= 1200 && st->mouse.x <= 1244 &&
        st->mouse.y >= 100 && st->mouse.y <= 130)
            st->pencilColor = sfWhite;

        if (st->mouse.x >= 0 && st->mouse.x <= 135 &&
        st->mouse.y >= 0 && st->mouse.y <= 45)
            if_file_pressed(st, &j);

        if (st->mouse.x >= 200 && st->mouse.x <= 400 &&
        st->mouse.y >= 0 && st->mouse.y <= 45)
            if_modify_pressed(st, &j);

        if (st->mouse.x >= 400 && st->mouse.x <= 600 &&
        st->mouse.y >= 0 && st->mouse.y <= 45)
            if_help_pressed(st, &j);

        if (st->key_file == 1){
            sfRenderWindow_drawRectangleShape(st->window, st->rectangle_file, NULL);
            sfRenderWindow_drawText(st->window, st->new_file_text, NULL);
            sfRenderWindow_drawText(st->window, st->open_file_text, NULL);
            sfRenderWindow_drawText(st->window, st->save_file_text, NULL);
            if (st->mouse.x >= 0 && st->mouse.x <= 200 &&
            st->mouse.y >= 85 && st->mouse.y <= 100)
                if_new_file_pressed(st, &j);
            if (st->mouse.x >= 0 && st->mouse.x <= 200 &&
            st->mouse.y >= 200 && st->mouse.y <= 230){
                if_save_pressed(st, &j);
                if (st->key_save == 1)
                    sfImage_saveToFile(image, "untitled.jpg");
            }
        }
        if (st->key_new_file == 1)
            sfRenderWindow_drawRectangleShape(st->window, st->rectangle_new_file, NULL);

        if (st->key_modify == 1){
            sfRenderWindow_drawRectangleShape(st->window, st->rectangle_modify, NULL);
            sfRenderWindow_drawText(st->window, st->pencil_text, NULL);
            sfRenderWindow_drawText(st->window, st->eraser_text, NULL);
            if (st->mouse.x >= 200 && st->mouse.x <= 400 &&
            st->mouse.y >= 90 && st->mouse.y <= 110)
                if_pencil_pressed(st);
            if (st->mouse.x >= 241 && st->mouse.x <= 352 &&
            st->mouse.y >= 146 && st->mouse.y <= 173)
                if_eraser_pressed(st);
        }
        if (st->key_pencil == 1){
            sfRenderWindow_drawRectangleShape(st->window, st->rectangle_pencil, NULL);
            sfRenderWindow_drawText(st->window, st->choose_pencil_text, NULL);
            sfRenderWindow_drawSprite(st->window, st->cross, NULL);
            sfRenderWindow_drawSprite(st->window, st->circle_thickness_5, NULL);
            sfRenderWindow_drawSprite(st->window, st->circle_thickness, NULL);
            sfRenderWindow_drawSprite(st->window, st->circle_thickness_2, NULL);
            sfRenderWindow_drawSprite(st->window, st->circle_thickness_3, NULL);
            sfRenderWindow_drawSprite(st->window, st->circle_thickness_4, NULL);
            if (st->mouse.x >= 1208 && st->mouse.x <= 1238 &&
            st->mouse.y >= 218 && st->mouse.y <= 238)
                if_cross_pressed(st);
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
        if (st->key_eraser == 1){
            sfRenderWindow_drawRectangleShape(st->window, st->rectangle_pencil, NULL);
            sfRenderWindow_drawText(st->window, st->choose_eraser_text, NULL);
            sfRenderWindow_drawSprite(st->window, st->cross, NULL);
            sfRenderWindow_drawSprite(st->window, st->circle_thickness_5, NULL);
            sfRenderWindow_drawSprite(st->window, st->circle_thickness, NULL);
            sfRenderWindow_drawSprite(st->window, st->circle_thickness_2, NULL);
            sfRenderWindow_drawSprite(st->window, st->circle_thickness_3, NULL);
            sfRenderWindow_drawSprite(st->window, st->circle_thickness_4, NULL);
            if (st->mouse.x >= 1208 && st->mouse.x <= 1238 &&
            st->mouse.y >= 218 && st->mouse.y <= 238)
                if_cross_pressed(st);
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
        if (st->key_help == 1){
            sfRenderWindow_drawRectangleShape(st->window, st->rectangle_save, NULL);
            sfRenderWindow_drawText(st->window, st->options_text, NULL);
            sfRenderWindow_drawText(st->window, st->howToUse_text, NULL);
        }
        sfRenderWindow_display(st->window);
    }
    sfSprite_destroy(sprite);
    sfTexture_destroy(texture);
    sfSprite_destroy(st->textureSprite);
    sfRenderWindow_destroy(st->window);
    free(st);
    return 0;
}
