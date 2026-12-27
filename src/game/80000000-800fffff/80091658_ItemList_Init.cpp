/* ItemList_Init @ 80091658  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra) */
/* The 23 retail character_progression files supply 0..2; 8008ef44..8008f094 stores the eight slot settings. */
/* 800624f4..8006250c clears 0x52 pointers at table+0xc; 8008ed5c..7c clears nine source bytes; 800916cc/dc read both words. */
/* For each of the eight slots: clear the byte at +0x2a8; when the source byte +0x100[i] is set, look up the
 * id in row i of the 3-column table at 8031afd8 (column k-1, narrowed to u8: the DOL masks it with 0x3fc);
 * id 0x52 means none (+0x2b0[i] = 0), otherwise the slot gets the two words of entry id from fn_80062af0 on
 * the table at +0x18 of 80359ce0 (declared returning the entry pointer, ruling #14, as in 801bf6a0), its byte
 * +0x18 and +0x2b0[i] set to 1. Slot stride 0x54 (mulli in the loop's strength-reduced counter). No Xbox pair. */
typedef unsigned char u8;

struct Pair { int a, b; };
struct Tab { char pad[0xc]; Pair *e[0x52]; };
struct Owner { char pad[0x18]; Tab tab; };
extern Owner D_80359ce0;
extern "C" Pair *Table_get_word(Tab *t, int i);

extern "C" int D_8031afd8[8][3];

struct S {
    char x0[0x100];
    u8 choice[9];
};

struct Slot {
    char x0[8];
    Pair x8;
    char x10[8];
    u8 x18;
    char x19[0x54 - 0x19];
};

struct O {
    Slot slots[8];
    char x2a0[8];
    u8 used[8];
    u8 has_model[8];
};

extern "C" void ItemList_Init(O *o, const S *src)
{
    for (int i = 0; i < 8; i++) {
        u8 k = src->choice[i];
        o->used[i] = 0;
        if (k) {
            int id = D_8031afd8[i][(u8)(k - 1)];
            if (id != 0x52) {
                o->slots[i].x8 = *Table_get_word(&D_80359ce0.tab, id);
                o->slots[i].x18 = 1;
                o->has_model[i] = 1;
            } else {
                o->has_model[i] = 0;
            }
        }
    }
}

extern "C" int D_8031afd8[8][3] = {
    { 34, 35, 35 }, { 36, 37, 37 }, { 38, 39, 39 }, { 42, 43, 43 }, { 40, 46, 46 }, { 44, 45, 45 }, { 42, 47, 47 }, { 40, 41, 41 },
};
