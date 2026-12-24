/* CharacterFire_ctor @ 80276650  EXACT with GC/2.7 -O4,s (variant noproto) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Constructor of the 0x2c0-byte item that 80274510 builds an array of: 32 vectors of 16 bytes at +4, then the
 * owner at +0x204 (802738f0 stores the owner entity there and 802746f4 reads it). */
#include "match/ctx.h"

typedef struct Vector4 {
    f32 x, y, z, w;
} Vector4;
typedef struct Item {
    int x0;
    Vector4 points[0x20];
    void *owner;
} Item;

extern char __ct__4Vec4Fv[];
void __construct_array(void *, void *, void *, s32, s32);

Item *__ct__13CharacterFireFv(Item *item) {
    __construct_array(item->points, __ct__4Vec4Fv, 0, sizeof(Vector4), 0x20);
    item->owner = NULL;
    return item;
}
