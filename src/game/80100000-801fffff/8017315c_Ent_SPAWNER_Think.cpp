/* 8017315c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SPAWNER_Think */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Order { virtual char *name(); };
struct P { char p0[4]; u16 x4; char p6[0x14 - 6]; char x14[0x70 - 0x14]; u8 x70; char p71[7]; void *x78; void *x7c; struct { char p[0x1c]; void *x1c; } *x80; Character *x84; Order **x88; char p8c[4]; s8 x90; };
struct A { char p0[0x1c]; u8 x1c; char p1d[3]; u32 x20; u32 x24; u32 x28; u32 x2c; char p30[0x38 - 0x30]; void *x38; char p3c[0x44 - 0x3c]; P **x44; char p48[4]; u8 *x4c; u32 x50; u32 x54; u32 x58; u32 x5c; u32 x60; };
extern "C" {
extern char D_80358f58[];
extern char D_8035b330[];
extern char D_8038ca98[];
extern char D_802fe2b0[];
u8 ActiveCharacters_HasFree(void *, int);
u8 AllianceGroups_IsLimitReached(void *, u8);
void Entity_set_enabled(P *, int);
Character *ActiveCharacters_Activate(void *, void *, void *);
int strcmp(const char *, const char *);
void Character_SetOrderQueue(Character *, s8, Order **);
void Spawn__9CharacterFP15Class_v8032c0f4PC4InitPCv(Character *, P *, void *, void *);
void EntityManager_trigger(void *, void *, void *);
u8 Entity_is_enabled(A *);
u8 fn_80066434(A *);
void Entity_remove_from_update_list(A *);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fe2b0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static inline u8 hasFree(A *a) {
    u32 i;
    for (i = 0; i < a->x50; i++) {
        if (a->x4c[i] == 0) return 1;
    }
    return 0;
}
static inline u32 firstFree(A *a) {
    u32 i;
    for (i = 0; i < a->x50; i++) {
        if (a->x4c[i] == 0) return i;
    }
    return 0;
}
static inline u8 spawn(A *a) {
    u32 i;
    P *p;
    Order *found;
    u32 j;
    if (!a->x1c) return 0;
    if (a->x54 == a->x20) return 0;
    if (a->x24 && a->x58 == a->x24) return 0;
    if (!hasFree(a)) return 0;
    if (!ActiveCharacters_HasFree(D_80358f58, 1)) return 0;
    i = firstFree(a);
    p = a->x44[i];
    if (!AllianceGroups_IsLimitReached(D_8038ca98, p->x70)) {
    Entity_set_enabled(p, 1);
    p->x7c = a;
    p->x84 = ActiveCharacters_Activate(D_80358f58, p->x80->x1c, p->x14);
    found = 0;
    for (j = 0; j < p->x90; j++) {
        Order *q = p->x88[j];
        if (strcmp(q->name(), "") == 0) found = q;
    }
    if (p->x90) Character_SetOrderQueue(p->x84, p->x90, p->x88);
    p->x84->x558 = found;
    p->x84->x4 = p->x4;
    Spawn__9CharacterFP15Class_v8032c0f4PC4InitPCv(p->x84, p, p->x14, 0);
    if (p->x78) EntityManager_trigger(D_8035b330, p->x78, p);
    a->x4c[i] = 1;
    a->x54++;
    a->x58++;
    return 1;
    }
    return 0;
}
extern "C" void Ent_SPAWNER_Think(A *a) {
    if (!Entity_is_enabled(a)) return;
    if (!fn_80066434(a)) return;
    if (a->x60) a->x60--;
    while (a->x60 == 0) {
        a->x60 = a->x2c;
        spawn(a);
        a->x5c++;
        if (a->x5c == a->x28) {
            if (a->x38) EntityManager_trigger(D_8035b330, a->x38, a);
            Entity_remove_from_update_list(a);
            return;
        }
    }
}
