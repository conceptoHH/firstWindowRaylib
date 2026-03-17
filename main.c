#include <raylib.h>
#include <raymath.h>
#include <stdlib.h>
#include <time.h>

int main(void) {

  srand(time(NULL));

  const int WINDOW_WIDTH = 1080;
  const int WINDOW_HEIGHT = 700;

  float rotation = 0;

  SetTargetFPS(120);

  InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT,
             "Ejemplo basicos de raylib -poligono-");
  int count = 0;
  Color color;
  while (!WindowShouldClose()) {

    if (count >= 180) {
      int r = rand();
      int g = rand();
      int b = rand();

      color.a = r;
      color.g = g;
      color.b = b;
      color.r = r;

      count = 0;
    }

    count += 1;

    rotation += 0.02f;

    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawText("Congrats! You created your first window!", WINDOW_WIDTH / 4,
             WINDOW_HEIGHT / 4, 20, LIGHTGRAY);

    DrawPoly((Vector2){WINDOW_WIDTH / 2.0f, 330}, 4, 180, rotation, color);

    EndDrawing();
  }

  CloseWindow();

  return 0;
}
