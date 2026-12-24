/* 800a05a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a05a8; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a05f8..061c passes a handle to 8006a218 (index scaled at 8006a224) and calls slot +0xb0 without checking the result. */
/* Full ring: if 8007bb7c returns, GC 800a075c..60 retains the store through a null slot. */
/* GC 800a2f84 documents the same navigator target, flag 0x08 and handle (80125ba4), sender and arg. w6_types.h and ringm.h give combat_mgr, navigator, uid and the message ring. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct Ent {
    int sender;
    int arg;
    u8 free;
    u8 flag;
    char pad[2];
    int type;
    int listeners;
} Ent;
typedef struct Ring {
    Ent e[10];
    u32 pending;
    char padcc[0xd5 - 0xcc];
    u8 count;
    s8 next;
} Ring;
struct VO { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void *get(); };
typedef struct Navigator {
    char p[0x2c];
    void *target;
    char p30[0x3c - 0x30];
    u8 flags;
    char p3d[0x98 - 0x3d];
    u32 target_handle;
} Navigator;
typedef struct CombatManager {
    u8 x0;
    char pad[7];
    Ring ring;
    char padt[0x104 - 8 - sizeof(Ring)];
    Navigator *navigator;
} CombatManager;
typedef struct Character { char p[6]; unsigned short uid; } Character;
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
typedef struct Health {
    char pad0[4];
    Character *owner;
    char pad1[0x64 - 8];
    Group groups[8];
} Health;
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
extern "C" {
extern char D_8035b330[];
extern VO *EntityManager_get_entity_mapped(void *, u32);
extern void CombatManager_SetTarget(CombatManager *, int, int, int);
extern void Debug_Printf(char *, ...);
extern void fn_8007bb7c(void);
}
static inline void rel(Ring *t) {
    int k;
    for (k = 0; k < 10; k++) {
        Ent *en = &t->e[k];
        if (!en->free && en->type == 0x4000) {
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
            en->type = 0x4000;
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
static inline void *getp(Navigator *x) {
    if (x->flags >> 3 & 1) {
        if (x->target_handle) {
            VO *p = EntityManager_get_entity_mapped(D_8035b330, x->target_handle);
            return p->get();
        }
        return 0;
    }
    return x->target;
}
extern "C" void fn_800a05a8(Health *o) {
    Character *v; int i;
    for (i = 0; i < 8; i++) {
        Fighter *e = o->groups[i].head;
        CombatManager *s;
        Ent *en;
        Ring *t;
        if (e == 0) continue;
        s = e->combat_mgr;
        v = o->owner;
        if (s->x0 == 0) continue;
        if (getp(s->navigator) == 0 && v != 0) CombatManager_SetTarget(s, v->uid, 1, 0);
        t = &s->ring;
        if (s->ring.pending & 0x4000) rel(t);
        t->pending |= 0x4000;
        en = alloc(t);
        en->sender = (int)v;
        en->arg = 0;
        en->flag = 1;
    }
}
