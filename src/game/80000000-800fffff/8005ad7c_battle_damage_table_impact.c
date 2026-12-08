/* battle_damage_table_impact @ 8005ad7c  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
 * Halfword at +0x2 of entry [a][b - 49] of the table at 0x80351ca8 (rows of 57 six-byte entries).
 * Written from the binary; the row/entry layout and the b - 49 index follow the sibling 8005ad5c
 * (battle_damage_table_damage, e42a817), which reads the halfword at +0x0 of the same entry. 8005ad9c
 * reads the byte at +0x4. */
#include "match/ctx.h"

/* 6-byte entry of the table at 0x80351ca8; rows of 57 entries (0x156 bytes) */
typedef struct {
    u16 x0;
    u16 x2;
    u8 x4;
    u8 x5;
} E8005ad7c;

extern E8005ad7c D_80351ca8[][57];

u16 battle_damage_table_impact(int a, int b) {
    return D_80351ca8[a][b - 49].x2;
}
