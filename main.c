#include <raylib.h>
#include <math.h>

#define BASE_LINE_LENGTH 200
#define BASE_BRANCH_THICKNESS 20
#define ANGLE_STEP 20*DEG2RAD
#define BRANCH_COLOR RAYWHITE
#define COEFICIENT_OF_SCALE 0.7f

void drawBranch(Vector2 start, float length, float angle, float thickness) {
    if (length <= 1) {
        return;
    }

    Vector2 end;
    end.x = start.x + length * sinf(angle);
    end.y = start.y - length * cosf(angle);
    
    DrawLineEx(start, end, thickness, BRANCH_COLOR);

    float newAngleL = angle + ANGLE_STEP;
    float newAngleR = angle - ANGLE_STEP;

    length *= COEFICIENT_OF_SCALE;

    drawBranch(end, length, newAngleL, thickness * COEFICIENT_OF_SCALE);
    drawBranch(end, length, newAngleR, thickness * COEFICIENT_OF_SCALE);
    //drawBranch(end, length, angle, thickness * COEFICIENT_OF_SCALE);
}

int main(void) {
    InitWindow(1280, 720, "Hello World!");

    SetTargetFPS(1);

    while (!WindowShouldClose()) {
        BeginDrawing();
            ClearBackground(BLACK);
            Vector2 start;
            start.x = 1280 / 2 - BASE_BRANCH_THICKNESS / 2;
            start.y = 700;
            drawBranch(start, BASE_LINE_LENGTH, 0, BASE_BRANCH_THICKNESS);
        EndDrawing();
    }

    CloseWindow();

    return 0;
}