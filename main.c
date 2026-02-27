#include <raylib.h>

int main(void) {
    InitWindow(800, 600, "Hello World!");

    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(BLACK);
        EndDrawing();
    }

    CloseWindow();

    return 0;
}