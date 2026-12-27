/* fn_801887f0 @ 801887f0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5) */
/* Name: only caller: the effect of script operation 45 (load_bank); the counterpart 80188858 is Sound_UnloadBank; hands name and number to
   LgSnd_LoadBank. */
/* When r13-0x6cbd is set, walk the list at r13-0x6cb0 (next at +0xc). The DOL extracts the low byte
 * once at 80188814 and compares it with the position at 80188820. LgSnd_LoadBank is just blr and its
 * recorded prototype takes no arguments. This caller loads e->x0 into r3 and the full id into r4
 * at 80188828..80188830, so both arguments are declared here. */
#include "match/ctx.h"

typedef struct ListEntry {
    void *x0;
    u8 gap4[8];
    struct ListEntry *next;
} ListEntry;

extern u8 sda13_m6cbd;
extern ListEntry *sda13_m6cb0;

void LgSnd_LoadBank(void *, int);

void Sound_LoadBank(int id) {
    if (sda13_m6cbd) {
        ListEntry *e = sda13_m6cb0;
        u32 pos = id & 0xff;
        u32 n = 0;
        for (; e != 0; e = e->next, n++) {
            if (n == pos)
                LgSnd_LoadBank(e->x0, id);
        }
    }
}
