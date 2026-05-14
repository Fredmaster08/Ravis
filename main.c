
#include <stdio.h>
#include "raylib.h"

#define MAX_WIDTH 800
#define MAX_HEIGHT 500

typedef struct {
    Vector2 pos;
    Vector2 vel;
} Object;

int main () {

    InitWindow(MAX_WIDTH, MAX_HEIGHT, "Fred's Game");
    SetTargetFPS(60);

    Object obj[100];

    for (int i = 0; i < 1; i++) {
        obj[i].pos.x = i * 25;
        obj[i].pos.y = 0;
        obj[i].vel.x = 0;
        obj[i].vel.y = 1;
    }
       

    while (!WindowShouldClose()) {
        for (int i = 0; i < 1; i++) {
            obj[i].pos.y += obj[i].vel.y;
            obj[i].pos.x += obj[i].vel.x;
            obj[i].vel.y += 0.2f;

            if (obj[i].pos.y + 20 > MAX_HEIGHT) {
                obj[i].vel.x = 0;
                obj[i].vel.y = 0;
                obj[i].pos.y = MAX_HEIGHT - 20;
            }
        }
        BeginDrawing();
        ClearBackground(BLACK);

        for (int i = 0; i < 1; i++) {
            DrawRectangle(obj[i].pos.x, obj[i].pos.y, 20, 20, WHITE);
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
