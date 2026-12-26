#include <math.h>
#include <raylib.h>

#define WIDTH 900
#define HEIGHT 600
#define BRANCH_COLOR RAYWHITE
#define STARTING_THICKNESS 20
#define BRANCH_OFF_ANGLE 20 * DEG2RAD
#define GENERATIONS_LIMIT 20

void DrawBranch(float x, float y, float length, float angle, float thickness) {
  if (length <= 1) {
    return;
  }
  Vector2 start = {x, y};
  float x_end = x + sinf(angle) * length;
  float y_end = y - cosf(angle) * length;
  Vector2 end = {x_end, y_end};
  DrawLineEx(start, end, thickness, BRANCH_COLOR);

  float new_length = length * 0.7;
  float new_right_angle = angle + BRANCH_OFF_ANGLE;
  float new_left_angle = angle - BRANCH_OFF_ANGLE;

  float new_thickness = thickness * 0.7;
  DrawBranch(x_end, y_end, new_length, new_right_angle, new_thickness);
  DrawBranch(x_end, y_end, new_length, new_left_angle, new_thickness);
}

int main(void) {
  InitWindow(WIDTH, HEIGHT, "Fractal Tree");
  SetTargetFPS(1);
  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(BLUE);
    DrawBranch(WIDTH / 2, HEIGHT - 20, 170, 0, 20);
    EndDrawing();
  }

  CloseWindow();

  return 0;
}
/*
 * use the following command to compile
 * gcc -Wall -o tree tree.c -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
 *
 * this pgm doesn't produce infinite fractals...
 *
 */
