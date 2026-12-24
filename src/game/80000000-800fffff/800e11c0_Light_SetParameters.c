/* Light_SetParameters @ 800e11c0  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Stores four floats at +0xa8, the second float at +0xcc, three bytes at +0xe0 and the first float at +0xdc.
 * Written from the binary (no twin with this shape). */
/* Light of the scene (17 in a row, 800df4d4). level and ratio: 800e147c. fade_time, fade_clock, brightness, owner and its uid:
 * 800e0b74. size, drawn_size, width_scale: 800e08f4 scales the sprite with them. kind 2 follows the camera (800e1370). */
#include "match/ctx.h"

typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
} V800e11c0;

typedef struct {
    u8 x0;
    u8 x1;
    u8 x2;
} C800e11c0;

typedef struct {
    char p0[0xa8];
    V800e11c0 position;
    char pb8[0xcc - 0xb8];
    f32 size;
    char pd0[0xdc - 0xd0];
    f32 width_scale;
    C800e11c0 colour;
} O800e11c0;

void SetParameters__5LightFP2V4P2C3ff(O800e11c0 *o, const V800e11c0 *v, const C800e11c0 *c, f32 a, f32 b) {
    o->position.x0 = v->x0;
    o->position.x4 = v->x4;
    o->position.x8 = v->x8;
    o->position.xc = v->xc;
    o->size = b;
    o->colour.x0 = c->x0;
    o->colour.x1 = c->x1;
    o->colour.x2 = c->x2;
    o->width_scale = a;
}
