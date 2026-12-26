/* Ent_ANIMATED_CAMERA_DATA_Think @ 801712a4  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Xbox pair 0x119150 (thiscall, no argument): while the time at +0x28 has reached the time of the current 0x20-byte key
 * (+0x20 keys, +0x2c index) the index advances; at the last key (+0x24 count - 1) the entity leaves the update list
 * (tail call, Xbox jmp 0x115910 = 800668a0); otherwise the index steps back, +0x30 gets the fraction between key i and
 * key i + 1 and the time advances by the r13-0x7528 step (Xbox 0x31a744).
 * Grey-area call: the loop test reads the current key through a const accessor. Evidence: GC 0x801712fc reloads +0x2c
 * after the loop test's load at 0x801712dc with no store in between (the Xbox reloads it too, at 0x11918e); a plain read
 * reuses the loop test's register.
 * GC 80171204 sets the array and count. GC 801712a4 advances the key index by time and computes the
 * fraction used at 801714c0. GC 801699e0 converts that interpolated angle from radians to degrees.
 * GC 80171300..80171324 decrements the index and reads both keys without a lower-bound check. */
/* GC 8017136c and 8017139c..801713b8 also select the current and indexed keys; both accessors use the same read-only lookup. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct K_801712a4 {
    f32 time;
    u8 pad4[0x20 - 4];
} K_801712a4;

typedef struct O_801712a4 {
    u8 pad0[0x20];
    K_801712a4 *keys;
    u32 count;
    f32 time;
    u32 index;
    f32 fraction;
} O_801712a4;

extern "C" f32 sda_m7528;
/* issue #14: called with the entity itself (GC r3 = o; Xbox 0x1191d1 jumps with this unchanged) */
extern "C" void Entity_remove_from_update_list(O_801712a4 *e);

static inline const K_801712a4 *key_at(const O_801712a4 *o, u32 i)
{
    return &o->keys[i];
}

static inline const K_801712a4 *key_cur(const O_801712a4 *o)
{
    return key_at(o, o->index);
}

extern "C" void Think__24Ent_ANIMATED_CAMERA_DATAFv(O_801712a4 *o)
{
    while (o->time >= key_cur(o)->time) {
        o->index++;
        if (o->index >= o->count - 1) {
            Entity_remove_from_update_list(o);
            return;
        }
    }
    o->index--;
    o->fraction = (o->time - key_at(o, o->index)->time) /
        (key_at(o, o->index + 1)->time - key_at(o, o->index)->time);
    o->time += sda_m7528;
}
