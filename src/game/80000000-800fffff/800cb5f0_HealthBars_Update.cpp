/* 800cb5f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBars_Update */
/* Energy gauge of the screen: 800ca01c sets it up (full, shown and target length, step so that shown reaches target in 60 frames),
 * 800ca670 moves shown and dims flash, 800ca440 takes a new value. Sizes: 800c98a4 from the texel rectangles.
 * The queue: 800ccd04 adds entries from first on, count of them. */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct { short a, b; } S2;
typedef union { int w; S2 s; } U2;
typedef struct { int a, b, c, d; } El;
typedef struct { El *el; u16 x4; u16 base; } Blk;
typedef struct { u8 r, g, b, a; } RGBA;
typedef struct { char vertex[16][16]; u32 uv[16]; RGBA colour[16]; } SpriteBlock;
typedef struct { SpriteBlock *data; u16 x4; u16 base; } CBlk;
struct Y { char p0[0x1a]; short power; };
struct X {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual struct Character *get();    /* the character of the entity, or 0 */
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual unsigned cnt();
};
/* the entity seen as a character */
struct Character : X {
    char p4[0xc0 - 4];
    Y *power;
};
struct Sl {
    Blk *slot;
    int index;
    Blk *icon_slot;
    int icon_index;
    char p10[4];
    f32 shown;
    f32 target;
    char p1c[0x38 - 0x1c];
    S2 pos;
    char p3c[0x44 - 0x3c];
    u8 active;
    char p45[0x148 - 0x45];
    int text_handle;
    char p14c[4];
};
struct XC { char c[0x100]; };
/* a target whose bar waits its turn (800ccd04) */
struct Entry { X *obj; int high, low, value; XC name; int colour; u8 letter; };
struct T {
    CBlk *slot;
    int index;
    char p8[0x14 - 8];
    f32 shown;
    f32 target;
    char p1c[0x38 - 0x1c];
    f32 step;
    f32 scale;
    u8 active;
    u8 flash;
    char p42[2];
    char power_bar[0x80 - 0x44];
    X *target_object;
    Sl sl[6];
    X *obj[5];
    u8 first;
    u8 count;
    char p87a[2];
    Entry entry[5];
};
/* the object seen from one of its entries on: the original adds first * 0x118 to the object itself */
struct FromEntry { char p0[0x87c]; Entry entry; };
struct G { int x0; int x4; int pad[4]; };
extern G D_8038d1b4;
extern char D_80361bf8[];
extern "C" {
u8 Entity_is_enabled_with_parents(X *);
void HealthBar_SetHealth(Sl *, unsigned);
void HealthBars_Remove(T *, X *);
void HealthBar_Update(Sl *);
void HealthBar_Show(Sl *, XC *, u8, u8, int, int, int);
void Layout__9HealthBarFv(Sl *);
void TextManager_RemoveText(char *, int, int);
void HealthBars_HideGauge(T *, X *);
void Gauge_Update(T *);
void PowerBars_Update(char *, int);
}
static inline void clr(Blk *b, unsigned i) { (&b->el[b->base])[i].d = -1; }
static inline El *Vertices(Blk *b) { return b->el; }
static inline void clr2(Blk *b, unsigned i) { int *size = &(&Vertices(b)[b->base])[i].d; *size = -1; }
static inline void setp(Sl *s, U2 p) {
    s->pos.a = p.s.a;
    s->pos.b = p.s.b;
}
#define upd(t, i) \
    if (t->sl[i].active) { \
        if (Entity_is_enabled_with_parents(t->obj[i])) { \
            unsigned r = t->obj[i]->cnt(); \
            HealthBar_SetHealth(&t->sl[i], r); \
            if (r == 0 && t->sl[i].target == t->sl[i].shown) HealthBars_Remove(t, t->obj[i]); \
            else HealthBar_Update(&t->sl[i]); \
        } else { \
            if (t->sl[i].target == t->sl[i].shown) HealthBars_Remove(t, t->obj[i]); \
            else HealthBar_Update(&t->sl[i]); \
        } \
    }
static inline RGBA *at(CBlk *b, unsigned j) { return &(&((RGBA *)b->data->colour)[b->base])[j]; }
static inline RGBA *col(T *t, unsigned k) { return at(&t->slot[k / 16], k - (k / 16) * 16); }
static inline void bf4o_12(T * t) {
        if (Entity_is_enabled_with_parents(t->target_object)) {
            Character *x;
            x = t->target_object->get();
            if (x != 0) {
                unsigned n = x->cnt();
                f32 v;
                v = (f32)n * t->scale;
                if (v != t->target) {
                    unsigned k;
                    RGBA *c;
                    CBlk *cb;
                    CBlk *e;
                    t->target = v;
                    t->step = (t->target - t->shown) / 60.0f;
                    t->flash = 0x78;
                    k = t->index + 3;
                    { CBlk *pp = t->slot; unsigned qq = k >> 4; k -= k & ~15; e = &pp[qq]; } c = at(e, k);
                    c->r = 0xf8;
                    c->g = 0xf0;
                    c->b = 0xf0;
                    c->a = 0x80;
                }
                if (n == 0 && t->target == t->shown) {
                    HealthBars_HideGauge(t, t->target_object);
                } else {
                    Gauge_Update(t);
                    if (x->power) {
                        PowerBars_Update(t->power_bar, x->power->power);
                    }
                }
            } else {
                HealthBars_HideGauge(t, t->target_object);
            }
        } else {
            if (t->target == t->shown) {
                HealthBars_HideGauge(t, t->target_object);
            } else {
                Gauge_Update(t);
            }
        }
    }
extern "C" void HealthBars_Update(T *t) {
    int i;
    if (t->sl[5].active && t->sl[5].target == t->sl[5].shown) {
        t->count--;
        if (t->count != 0) {
            U2 p;
            t->first++;
            p.w = D_8038d1b4.x4;
            p.s.b += 7;
            if (t->sl[0].active) {
                p.s.b += 0x1a;
            }
            if (t->sl[1].active) {
                p.s.b += 0x1a;
            }
            if (t->sl[2].active) {
                p.s.b += 0x1a;
            }
            if (t->sl[3].active) {
                p.s.b += 0x1a;
            }
            if (t->sl[4].active) {
                p.s.b += 0x1a;
            }
            { FromEntry *e = (FromEntry *)((char *)t + t->first * sizeof(Entry)); HealthBar_Show(&t->sl[5], &e->entry.name, e->entry.colour, e->entry.letter, e->entry.high, e->entry.low, e->entry.value); }
            setp(&t->sl[5], p);
            Layout__9HealthBarFv(&t->sl[5]);
        } else {
            Sl *s;
            Blk *b;
            unsigned idx;
            t->sl[5].active = 0;
            s = &t->sl[5];
            idx = s->index;
            b = s->slot;
            for (i = 0; i < 6; i ++) {
                if (idx == 16) {
                    idx = 0;
                    b++;
                }
                clr(b, idx);
                idx++;
            }
            clr2(s->icon_slot, s->icon_index);
            if (s->text_handle != -1) {
                TextManager_RemoveText(D_80361bf8, s->text_handle, 0);
                s->text_handle = -1;
            }
        }
    }
    upd(t, 0);
    upd(t, 1);
    upd(t, 2);
    upd(t, 3);
    upd(t, 4);
    if (t->sl[5].active) {
        HealthBar_Update(&t->sl[5]);
    }
    if (t->active) { bf4o_12(t); }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, power, Shared_Character, power));
