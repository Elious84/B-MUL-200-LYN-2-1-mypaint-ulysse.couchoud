#include <SFML/Graphics.h>
#include <stdlib.h>

typedef struct s_name {
    sfRenderWindow *window;
    sfEvent event;
    sfVideoMode video_mode;
    sfRenderTexture *renderTexture;
    sfSprite *textureSprite;
    sfBool isDrawing;
    sfVector2i mouse;
} name_t;

void button_close(name_t *st) {
    while (sfRenderWindow_pollEvent(st->window, &(st->event))) {
        if (st->event.type == sfEvtClosed)
            sfRenderWindow_close(st->window);
        if (st->event.type == sfEvtMouseButtonPressed && st->event.mouseButton.button == sfMouseLeft) {
            st->isDrawing = sfTrue; // Start drawing
        }
        if (st->event.type == sfEvtMouseButtonReleased && st->event.mouseButton.button == sfMouseLeft) {
            st->isDrawing = sfFalse; // Stop drawing
        }
    }
}

int main(void) {
    name_t *st = malloc(sizeof(name_t));
    if (!st) return 1; // Failed to allocate memory for st

    st->video_mode = (sfVideoMode){1920, 1080, 32};
    st->window = sfRenderWindow_create(st->video_mode, "my_paint", sfClose | sfResize, NULL);
    st->isDrawing = sfFalse;
    st->renderTexture = sfRenderTexture_create(1920, 1080, sfFalse);
    st->textureSprite = sfSprite_create();
    sfSprite_setTexture(st->textureSprite, sfRenderTexture_getTexture(st->renderTexture), sfFalse);

    while (sfRenderWindow_isOpen(st->window)) {
        st->mouse = sfMouse_getPositionRenderWindow(st->window);

        button_close(st);

        if (st->isDrawing) {
            sfCircleShape* circle = sfCircleShape_create();
            sfCircleShape_setRadius(circle, 5);
            sfCircleShape_setFillColor(circle, sfRed);
            sfCircleShape_setPosition(circle, (sfVector2f){st->mouse.x, st->mouse.y});
            sfRenderTexture_drawCircleShape(st->renderTexture, circle, NULL);
            sfCircleShape_destroy(circle);
            sfRenderTexture_display(st->renderTexture); // Update the texture with drawn content
        }

        sfRenderWindow_clear(st->window, sfWhite);
        sfRenderWindow_drawSprite(st->window, st->textureSprite, NULL);
        sfRenderWindow_display(st->window);
    }

    // Cleanup code: Destroy resources and free allocated memory
    sfRenderTexture_destroy(st->renderTexture);
    sfSprite_destroy(st->textureSprite);
    sfRenderWindow_destroy(st->window);
    free(st);

    return 0;
}
