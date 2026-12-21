/* fn_801b964c @ 801b964c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile-steered match); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801b9660 tests the first count; 801b9684 reloads it after the table lookup.
 * 80062af8 returns the indexed word. 8023de38/44 walks the second argument in 0x48-byte steps.
 * The caller at 801b93d4 dispatches to five address-named members in order. Reviewed by GPT-6.2 Astra.
 * GC 801bc0a0 constructs the SpritePools (layout in 801bb320) at the offsets used here.
 * 8023de0c consumes used sprites of 0x48 bytes each.
 * 801bf6a0 uses the same table at 80359ce0 + 0x18. 800808b8 reads the key passed via 8023de0c.
 * GC 800624f4 initializes 0x52 entries. 80062af8 loads a word used as a Key pointer by 800808b8. */
#include "match/ctx.h"

struct Sprite;
struct SpritePool {
    u32 count;
    int kind;
    u32 used;
    Sprite *sprites;
};

struct Volley {
    SpritePool pools[2];
    char p20[0x44 - 0x20];
    struct { SpritePool pool; int x10; } extra[2];
};

struct Key { int value, list; };
struct Tab { char p0[0xc]; Key *e[0x52]; };
struct Owner { char p0[0x18]; Tab tab; };

extern Owner D_80359ce0;
extern "C" Key *Table_get_word(Tab *table, int i);
extern "C" void FUN_8023de0c(const Key *key, Sprite *sprites, u32 count);
extern "C" void fn_801b9738(SpritePool *pools);

static inline void burst_play(SpritePool *pool)
{
    if (pool->used) {
        Key *key = Table_get_word(&D_80359ce0.tab, pool->kind);
        FUN_8023de0c(key, pool->sprites, pool->used);
    }
}

extern "C" void fn_801b964c(Volley *v)
{
    burst_play(&v->pools[0]);
    burst_play(&v->pools[1]);
    burst_play(&v->extra[0].pool);
    burst_play(&v->extra[1].pool);
    fn_801b9738(v->pools);
}
