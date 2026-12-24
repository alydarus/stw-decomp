/* 800405b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_CreateDefaultOrder; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Field names: include/include/character_generated.h (char_type, health, order_next, module_pool) and battle_stats_bits.h (+0x77
   masks 0xc0 / 0x30). owner (+0x20): the DOL text 802ebe22 "Activity has no owning character" tests it at 80043dc8.
   The pool text at 802ebdca is "out of character memory pool data". */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"

#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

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
    char p4[0x1c]; Character *owner;
};
extern "C" {
extern char D_802ebbf0[];
void Debug_Printf(char *, ...);
Order *__ct__17Order_DeathZombieFv(void *);
Order *__ct__20Order_DeathExplosiveFv(void *);
Order *__ct__19Order_DeathGigantesFv(void *);
Order *__ct__18Order_DeathSejanusFv(void *);
Order *__ct__17Order_DeathPriestFv(void *);
Order *__ct__11Order_DeathFv(void *);
}
static inline void *palloc(ModulePool *pl, int sz) {
    int old = pl->used;
    pl->used = old + sz;
    if (pl->used >= 0x81c) {
        Debug_Printf(D_802ebbf0 + 0x1da, pl->used);
        return 0;
    }
    return pl->data + old;
}
extern "C" void Character_CreateDefaultOrder(Character *t) {
    if (t->order_next == 0) {
        void *p;
        if (t->char_type == CT_ROMAN_ZOMBIE_WARRIOR) {
            p = palloc(&t->pool, 0x70);
            if (p) p = __ct__17Order_DeathZombieFv(p);
            t->order_next = (Order *)p;
        } else if ((WHOLE_BYTE(t->health.stats->flags77) >> 4) & 3) {
            p = palloc(&t->pool, 0x90);
            if (p) p = __ct__20Order_DeathExplosiveFv(p);
            t->order_next = (Order *)p;
        } else if (t->char_type == CT_GIGANTES_WARRIOR || t->char_type == CT_GIGANTES_BOSS || t->char_type == CT_GIGANTES_PET) {
            p = palloc(&t->pool, 0x60);
            if (p) p = __ct__19Order_DeathGigantesFv(p);
            t->order_next = (Order *)p;
        } else if (t->char_type == CT_SEJANUS || t->char_type == CT_UNDEAD_SEJANUS) {
            p = palloc(&t->pool, 0x60);
            if (p) p = __ct__18Order_DeathSejanusFv(p);
            t->order_next = (Order *)p;
        } else if (t->char_type == CT_ROMAN_PRIEST) {
            p = palloc(&t->pool, 0x60);
            if (p) p = __ct__17Order_DeathPriestFv(p);
            t->order_next = (Order *)p;
        } else {
            p = palloc(&t->pool, 0x60);
            if (p) p = __ct__11Order_DeathFv(p);
            t->order_next = (Order *)p;
        }
    }
    t->order_next->owner = t;
    t->order_next->f94();
}
