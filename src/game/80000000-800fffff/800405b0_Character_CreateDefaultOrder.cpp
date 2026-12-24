/* 800405b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_CreateDefaultOrder; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Field names: include/include/character_generated.h (char_type, health, order_next, module_pool) and battle_stats_bits.h (+0x77
   masks 0xc0 / 0x30). owner (+0x20): the DOL text 802ebe22 "Activity has no owning character" tests it at 80043dc8.
   The pool text at 802ebdca is "out of character memory pool data". */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"

typedef unsigned char u8;
struct T;
struct Order {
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
    virtual void f94();
    char p4[0x1c]; T *owner;
};
struct BattleStats { char p[0x77]; u8 unblockable_attacks : 2; u8 explosive : 2; u8 : 4; };
struct Health { BattleStats *stats; char p4[0x40]; };
struct T {
    char p[0xc4]; int char_type; char pc8[0x248]; Health health; char p354[0x1f0]; Order *order_next; char p548[0xd8];
    struct Pool { char buf[0x81c]; int used; } module_pool;
};
extern "C" {
extern char D_802ebbf0[];
void Debug_Printf(char *, ...);
Order *__ct__10D_80338204Fv(void *);
Order *__ct__10D_80338364Fv(void *);
Order *__ct__10D_80338784Fv(void *);
Order *__ct__10D_80338624Fv(void *);
Order *__ct__10D_803384c4Fv(void *);
Order *__ct__1MFv(void *);
}
static inline void *palloc(T::Pool *pl, int sz) {
    int old = pl->used;
    pl->used = old + sz;
    if (pl->used >= 0x81c) {
        Debug_Printf(D_802ebbf0 + 0x1da, pl->used);
        return 0;
    }
    return pl->buf + old;
}
extern "C" void Character_CreateDefaultOrder(T *t) {
    if (t->order_next == 0) {
        void *p;
        if (t->char_type == CT_ROMAN_ZOMBIE_WARRIOR) {
            p = palloc(&t->module_pool, 0x70);
            if (p) p = __ct__10D_80338204Fv(p);
            t->order_next = (Order *)p;
        } else if (t->health.stats->explosive) {
            p = palloc(&t->module_pool, 0x90);
            if (p) p = __ct__10D_80338364Fv(p);
            t->order_next = (Order *)p;
        } else if (t->char_type == CT_GIGANTES_WARRIOR || t->char_type == CT_GIGANTES_BOSS || t->char_type == CT_GIGANTES_PET) {
            p = palloc(&t->module_pool, 0x60);
            if (p) p = __ct__10D_80338784Fv(p);
            t->order_next = (Order *)p;
        } else if (t->char_type == CT_SEJANUS || t->char_type == CT_UNDEAD_SEJANUS) {
            p = palloc(&t->module_pool, 0x60);
            if (p) p = __ct__10D_80338624Fv(p);
            t->order_next = (Order *)p;
        } else if (t->char_type == CT_ROMAN_PRIEST) {
            p = palloc(&t->module_pool, 0x60);
            if (p) p = __ct__10D_803384c4Fv(p);
            t->order_next = (Order *)p;
        } else {
            p = palloc(&t->module_pool, 0x60);
            if (p) p = __ct__1MFv(p);
            t->order_next = (Order *)p;
        }
    }
    t->order_next->owner = t;
    t->order_next->f94();
}
