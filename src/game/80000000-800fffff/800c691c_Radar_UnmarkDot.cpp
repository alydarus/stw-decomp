/* 800c691c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func UnmarkDot__5RadarFP3Key */
//CPP
#include "match/ctx.h"

// Radar panel (class of exact 800c6618): clear the mark of the entry that belongs to key, and free the entry
// when neither of its two other flags is set.
typedef float f32; typedef unsigned char u8; typedef unsigned int u32;
struct Key;
struct E { f32 t; u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 rest : 5; Key *key; char pad[0x5c]; };
struct L { E a[26]; E &operator[](int i) { return a[i]; } };
struct Radar { void *x0; u32 x4; L e; void UnmarkDot(Key *key); };
extern "C" void Radar_RemoveEntry(Radar *, int);
void Radar::UnmarkDot(Key *key) {
    for (int i = 0; i < 26; i++) {
        if (e[i].key == key) {
            e[i].b5 = 0;
            if (!e[i].b7 && !e[i].b6) Radar_RemoveEntry(this, i);
            return;
        }
    }
}
