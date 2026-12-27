/* HitDirections_Add @ 800c0b98  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: stores a place that the arrows of HitDirections_Update point to; callers: projectiles that start. */
/* Remembers a position the arrows of 800c080c point to (801b782c, 801b7a48). */
#include "match/user_interface.h"

typedef struct Vec4 { f32 x, y, z, w; } Vec4;

void HitDirections_Add(WarningArrows *arrows, const Vec4 *position) {
    Vec4 *entry;
    arrows->alpha[arrows->next] = 0x40;
    entry = (Vec4 *)&arrows->position[arrows->next];
    entry->x = position->x;
    entry->y = position->y;
    entry->z = position->z;
    entry->w = position->w;
    if (arrows->next != 3) arrows->next++;
    else arrows->next = 0;
}
