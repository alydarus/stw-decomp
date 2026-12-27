/* 800405b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_CreateDeathOrder; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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
/* texts of the shared header; they open the strings of this unit at 0x802ebbf0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[12] = {
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo", "GC_HW2_Release_Prefix.h", "<", ">", "=", "<=", ">=",
    "!=", "+", "-", "*", "/",
};
void Debug_Printf(char *, ...);
}
static inline void *palloc(ModulePool *pl, int sz) {
    int old = pl->used;
    pl->used = old + sz;
    if (pl->used >= 0x81c) {
        Debug_Printf("Fatal Error - out of character memory pool data: this character type needs at least %d\n", pl->used);
        return 0;
    }
    return pl->data + old;
}
inline void *operator new(unsigned long size, ModulePool *pool) { return palloc(pool, size); }
struct Order_DeathZombie { char data[0x70]; Order_DeathZombie(); };
struct Order_DeathExplosive { char data[0x90]; Order_DeathExplosive(); };
struct Order_DeathGigantes { char data[0x60]; Order_DeathGigantes(); };
struct Order_DeathSejanus { char data[0x60]; Order_DeathSejanus(); };
struct Order_DeathPriest { char data[0x60]; Order_DeathPriest(); };
struct Order_Death { char data[0x60]; Order_Death(); };
extern "C" void Character_CreateDeathOrder(Character *t) {
    if (t->order_next == 0) {
        if (t->char_type == CT_ROMAN_ZOMBIE_WARRIOR) {
            t->order_next = (Order *)new (&t->pool) Order_DeathZombie;
        } else if ((WHOLE_BYTE(t->health.stats->flags77) >> 4) & 3) {
            t->order_next = (Order *)new (&t->pool) Order_DeathExplosive;
        } else if (t->char_type == CT_GIGANTES_WARRIOR || t->char_type == CT_GIGANTES_BOSS || t->char_type == CT_GIGANTES_PET) {
            t->order_next = (Order *)new (&t->pool) Order_DeathGigantes;
        } else if (t->char_type == CT_SEJANUS || t->char_type == CT_UNDEAD_SEJANUS) {
            t->order_next = (Order *)new (&t->pool) Order_DeathSejanus;
        } else if (t->char_type == CT_ROMAN_PRIEST) {
            t->order_next = (Order *)new (&t->pool) Order_DeathPriest;
        } else {
            t->order_next = (Order *)new (&t->pool) Order_Death;
        }
    }
    t->order_next->owner = t;
    t->order_next->f94();
}
