/* Actbc_StreamedAnim_ctor @ 801da3a0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__18Actbc_StreamedAnimFP9CharacterPvi; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
/* Constructor of the activity that 80021730 builds in the slot of a character; the class name keeps the address. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x50]; float yaw; char p54[0x234 - 0x54]; struct F8 f234; char p235; struct F8 f236; char p237[0x240 - 0x237]; u8 hang_time; char p241[0x5d0 - 0x241]; struct F8 f5d0; } A;
struct OV { u16 h; char p2[2]; void *owner; int id; virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); };
struct O { u16 h; char p2[2]; A *owner; int id; void *vtbl; int slot; int file_offset; void *data; void *file; u8 load_done, finish, loaded, finished, had_flags234_b0, had_flags236_b6, had_flags236_b5, had_flags5d0_b3; float start_yaw; };
typedef struct { struct F8 b; } OB;
extern "C" char D_80311958[], D_80331608[];
extern "C" void *sda_m6710;
extern "C" void *D_803cc924[];
extern "C" A *D_803cc944[];
extern "C" int Ent_PRELOAD_ANIM_STREAM_FindBuffer(void *, void *);
static inline void init(O *o, A *a, int z, int one) {
    o->vtbl = (void *)D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->owner = a;
    o->id = 0xbc;
    o->vtbl = (void *)D_80331608;
}
extern "C" O *__ct__18Actbc_StreamedAnimFP9CharacterPvi(O *o, A *a, void *c, int d);
O *__ct__18Actbc_StreamedAnimFP9CharacterPvi(O *o, A *a, void *c, int d) {
    init(o, a, 0, 1);
    ((OB *)o)->b.a2 = 0;
    ((OB *)o)->b.a1 = 0;
    o->load_done = 0;
    o->finish = 0;
    o->loaded = 1;
    o->finished = 0;
    o->file = c;
    o->owner = a;
    o->file_offset = 0x8000;
    o->start_yaw = o->owner->yaw;
    o->had_flags234_b0 = o->owner->f234.a0 != 0;
    o->had_flags236_b6 = o->owner->f236.a6 != 0;
    o->had_flags236_b5 = o->owner->f236.a5 != 0;
    {
        A *p = o->owner;
        p->f234.a0 = 1;
        p->hang_time = 0;
    }
    o->owner->f236.a5 = 1;
    o->owner->f236.a6 = 1;
    o->had_flags5d0_b3 = o->owner->f5d0.a3 != 0;
    o->owner->f5d0.a3 = 1;
    if (sda_m6710) o->slot = Ent_PRELOAD_ANIM_STREAM_FindBuffer(sda_m6710, o->file);
    else o->slot = d;
    o->data = D_803cc924[o->slot];
    D_803cc944[o->slot] = o->owner;
    ((OV *)o)->s2();
    return o;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(A, AT(A, yaw, Shared_Character, yaw) && AT(A, f234, Shared_Character, flags234) && AT(A, p235, Shared_Character, flags235) &&
    AT(A, f236, Shared_Character, flags236) && AT(A, hang_time, Shared_Character, hang_time) && AT(A, f5d0, Shared_Character, flags5d0));
SAME_LAYOUT(OV, AT(OV, h, Shared_ActivityData, flags.all) && AT(OV, owner, Shared_ActivityData, owner) && AT(OV, id, Shared_ActivityData, id));
