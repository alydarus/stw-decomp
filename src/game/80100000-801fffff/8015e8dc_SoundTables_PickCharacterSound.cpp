/* SoundTables_PickCharacterSound @ 8015e8dc  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5, after a Gemini 4 Neon draft); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * +0xc4 is char_type in include/include/character_generated.h.
 * Xbox pair 0x22280: when the byte r13-0x6cbd is set and idx >= 0xf, asks the table at r13-0x6e28 (Xbox 0x2e1658,
 * method 0x15700 called with o->xc4 (Xbox +0xdc) and idx - 0xf) for a random item of the cell (row, col): cells of
 * 12 bytes (list head +0, count byte +8) at row * cols + col (cols = halfword +2, cells = word +4); a random index
 * below count (Rng_int forwards r3/r4 to 8007c1dc, the 4-byte seed at r13-0x6630, as published sources pass it) picks
 * the node along +8. The method is inline here; its cell access is the reference accessor (the count is read as
 * (index * 12 + 8) with lbzx at 8015e92c/8015e930, the head with lwzx). Returns the item or 0. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Node_8015e8dc {
    void *item;
    u32 x4;
    Node_8015e8dc *next;
};

struct Cell_8015e8dc {
    Node_8015e8dc *head;
    u32 x4;
    u8 count;
};

extern "C" int Rng_int(int *rng, int max);

extern int sda_m6630;

struct Table_8015e8dc {
    u16 rows;
    u16 cols;
    Cell_8015e8dc *cells;

    Cell_8015e8dc &cell(int row, int col) { return cells[col + row * cols]; }

    void *pick(int row, int col)
    {
        int r = Rng_int(&sda_m6630, cell(row, col).count - 1);
        int i = 0;
        for (Node_8015e8dc *n = cell(row, col).head; n != 0; n = n->next) {
            if (i == r) {
                return n->item;
            }
            i++;
        }
        return 0;
    }
};


extern u8 sda_m6cbd;
extern Table_8015e8dc sda_m6e28;

extern "C" void *SoundTables_PickCharacterSound(Character *o, u32 idx)
{
    if (sda_m6cbd) {
        if (idx < 0xf) {
            return 0;
        }
        void *item = sda_m6e28.pick(o->char_type, idx - 0xf);
        if (item != 0) {
            return item;
        }
    }
    return 0;
}
