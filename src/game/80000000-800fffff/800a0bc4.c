/* 800a0bc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a0bc4; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Full ring: if 8007bb7c returns, GC 800a0d80..8c retains the store through a null slot. */
/* health_generated.h gives owner and retaliate fields. character_generated.h gives char_type and combat_mgr. GC 800a2774 gives fighter links. ringm.h gives pending and slot fields. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct Ent {
    u8 x0;
    char p1[3];
    u8 x4;
    char p5[3];
    u8 free;
    u8 flag;
    char pad[2];
    u32 type;
    int listeners;
} Ent;
typedef struct Ring {
    Ent e[10];
    u32 pending;
    char padcc[0xd5 - 0xcc];
    u8 count;
    s8 next;
} Ring;
typedef struct CombatManager {
    u8 x0;
    char pad[7];
    Ring ring;
} CombatManager;
typedef struct Fighter {
    char pad0[0x43c];
    struct Fighter *next;
    char pad1[0x548 - 0x440];
    CombatManager *combat_mgr;
} Fighter;
typedef struct Group {
    Fighter *head;
    char pad[0x10];
} Group;
typedef struct Character { char p[0xc4]; int char_type; } Character;
typedef struct Health {
    char pad0[4];
    Character *owner;
    char pad1[0x20 - 8];
    float retaliate_f;
    char p24[0x40 - 0x24];
    u8 retaliate_level;
    char p41[0x64 - 0x41];
    Group groups[8];
} Health;
extern void fn_800a31a0(CombatManager *, Character *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f54d8
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
extern void Debug_Printf(char *, ...);
extern void fn_8007bb7c(void);
static inline void rel(Ring *t) {
    int k;
    for (k = 0; k < 10; k++) {
        Ent *en = &t->e[k];
        if (!en->free && en->type == 0x40000) {
            en->free = 1;
            en->type = 1;
            en->flag = 0;
            t->count--;
            break;
        }
    }
}
static inline Ent *alloc(Ring *t) {
    s8 start = t->next;
    s8 k = start;
    do {
        Ent *en = &t->e[k];
        if (en->free) {
            en->free = 0;
            en->flag = 0;
            en->listeners = 0;
            en->type = 0x40000;
            t->count++;
            t->next = k + 1;
            if (t->next == 10) t->next = 0;
            return en;
        }
        k++;
        if (k == 10) k = 0;
    } while (k != start);
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
void fn_800a0bc4(Health *o) {
    int i;
    Fighter *e;
    Fighter *f;
    int j;
    for (i = 0; i < 8; i++) {
        for (e = o->groups[i].head; e != 0; e = e->next) fn_800a31a0(e->combat_mgr, o->owner);
    }
    if (o->owner->char_type != 0) return;
    {
        float k = 0.1f * (float)o->retaliate_level;
        o->retaliate_f = 0.1f + k;
    }
    for (j = 0; j < 8; j++) {
        /* GC 800a0c58..5c adds the group stride before loading +0x64. */
        Group *group = (Group *)((char *)&o->groups + j * sizeof(Group));
        for (f = group->head; f != 0; f = f->next) {
            CombatManager *s = f->combat_mgr;
            Ring *t;
            Ent *en;
            if (s->x0 == 0) continue;
            t = &s->ring;
            if (t->pending & 0x40000) rel(t);
            t->pending |= 0x40000;
            en = alloc(t);
            en->x0 = 0;
            en->x4 = 1;
            en->flag = 1;
        }
    }
}
