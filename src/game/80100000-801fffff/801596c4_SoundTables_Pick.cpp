/* SoundTables_Pick @ 801596c4  EXACT GC/2.7 - AI-generated (Claude Opus 5.5)
 * Picks a random entry for (kind, col): the kind range selects one of six tables (sda_m6e78..sda_m6e38), the cell
 * row is kind minus the range start, and the entry is the n-th of the cell's list with n = random(count - 1).
 * Evidence:
 * - Xbox 21398 calls 15700; 1571c/1573c read the count and list head on either side of the RNG call.
 * - the count read is `addi r0, k*0xc, 8` + `lbzx` and the head is re-read after the random call: a reference
 *   accessor `Table::cell(row, col)` used twice.
 * - fn_80206120(&sda_m6630, max) is the random-int call next to fn_80206100 (random float) on the same seed.
 * - the list walk returns the value at the n-th node or 0 when the list is shorter (DOL li r0,0 at 0x80159768). */
#include "match/ctx.h"

struct Entry {
    void *value;
    int x4;
    Entry *next;
};

struct Cell {
    Entry *head;
    int x4;
    u8 count;
};

extern "C" {
extern u8 sda_m6cbd;
extern int sda_m6630;
int Rng_int(int *seed, int max);
}

static inline void *nth(Entry *e, int n) {
    int i = 0;
    for (; e; e = e->next) {
        if (i == n) return e->value;
        i++;
    }
    return 0;
}

struct Table {
    u16 rows;
    u16 cols;
    Cell *cells;

    Cell &cell(int row, int col) { return cells[row * cols + col]; }
    void *pick(int row, int col) {
        int n = Rng_int(&sda_m6630, cell(row, col).count - 1);
        return nth(cell(row, col).head, n);
    }
};

extern "C" {
extern Table sda_m6e78;
extern Table sda_m6e70;
extern Table sda_m6e68;
extern Table sda_m6e60;
extern Table sda_m6e58;
extern Table sda_m6e38;
}

extern "C" void *SoundTables_Pick(int kind, int col) {
    void *r = 0;
    if (sda_m6cbd) {
        if (kind >= 0 && kind < 9)
            r = sda_m6e78.pick(kind, col);
        else if (kind >= 0x17 && kind < 0x26)
            r = sda_m6e70.pick(kind - 0x17, col);
        else if (kind >= 9 && kind < 0x17)
            r = sda_m6e68.pick(kind - 9, col);
        else if (kind >= 0x26 && kind < 0x31)
            r = sda_m6e60.pick(kind - 0x26, col);
        else if (kind >= 0x31 && kind < 0x4a)
            r = sda_m6e58.pick(kind - 0x31, col);
        else if (kind >= 0x80 && kind < 0x9a)
            r = sda_m6e38.pick(kind - 0x80, col);
    }
    return r;
}
