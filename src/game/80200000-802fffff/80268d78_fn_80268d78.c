/* fn_80268d78 @ 80268d78  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Carbon draft; review: Claude Opus 5.5)
 * Clean rewrite of a volatile match (the old source read sda_m61ac through a volatile cast before the 2500 test).
 * Heap free with coalescing: steps back over 0xffffffff padding words to the block header, warns (OSReport) when the
 * word before the block end is 0x147, finds the free ranges that end at this block (D_80450c60) and start at its end
 * (D_8044e550) among the sda_m61ac entries, merges with either or both, or appends a new range (OSPanic when 2500
 * ranges are in use). Companion of the allocator fn_80268b30; called from 801aa160, 801fe300 and 8019d498.
 * The messages are string literals pooled at D_8030d848 (GC lis/addi/addi at 0x80268dbc); they are referenced by
 * offset so no game text is copied. Pointer arrays (u8 *) as the unsigned compares cmplw at 0x80268e04 / 0x80268e14. */
#include "match/ctx.h"

extern char D_8030d848[];
extern u8 *D_8044e550[];
extern u8 *D_80450c60[];
extern u32 sda_m61ac;

void OSReport(const char *msg, ...);
void OSPanic(const char *file, int line, const char *msg, ...);

void fn_80268d78(void *ptr) {
    u8 *end;
    u8 *start = (u8 *)ptr - 4;
    u32 sz;
    u32 prev;
    u32 next;
    u32 i;

    do {
        sz = *(u32 *)start;
        if (sz == 0xffffffffU) {
            start -= 4;
        }
    } while (sz == 0xffffffffU);

    end = start + sz;
    if (*(u32 *)(end - 4) == 0x147U) {
        OSReport(D_8030d848 + 0x25e);
    }

    prev = 0xffffffffU;
    next = 0xffffffffU;
    for (i = 0; i < sda_m61ac; i++) {
        if (D_8044e550[i] == end) {
            next = i;
        }
        if (start == D_80450c60[i]) {
            prev = i;
        }
    }

    if (prev != 0xffffffffU) {
        D_80450c60[prev] = end;
    }
    if (next != 0xffffffffU) {
        if (prev == 0xffffffffU) {
            D_8044e550[next] = start;
        } else {
            D_80450c60[prev] = D_80450c60[next];
            sda_m61ac--;
            D_8044e550[next] = D_8044e550[sda_m61ac];
            D_80450c60[next] = D_80450c60[sda_m61ac];
        }
    }
    if (prev == 0xffffffffU && next == 0xffffffffU) {
        if (sda_m61ac == 2500U) {
            OSPanic(D_8030d848 + 0x23a, 0x156, D_8030d848 + 0x267);
        }
        D_8044e550[sda_m61ac] = start;
        D_80450c60[sda_m61ac] = end;
        sda_m61ac++;
    }
}
