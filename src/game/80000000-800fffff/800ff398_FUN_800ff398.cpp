/* 800ff398 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetScreen__4GameFii5Color */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Color { u8 r, g, b, a; };
struct Camera;
extern "C" Camera D_803849c8;
extern "C" void Camera_SetScreen(Camera *, int, int, Color);
struct Game { void SetScreen(int a, int b, Color background); };
void Game::SetScreen(int a, int b, Color background) { Camera_SetScreen(&D_803849c8, a, b, background); }
