/* UserInterface_dtor @ 8007475c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* UserInterface destructor (matching UserInterface layout in sibling 800731bc.cpp, SlotTable at +0x1f8 from 800c65b4.cpp,
   and "UI spritelists" (802f644a) allocated at +0x1c54 by 800bd634 and freed by 800746a8; called on sda_m7504 in 80073fb8.c). */
#include "match/ctx.h"

typedef struct SpriteListArray {
    void *data;
    int count;
} SpriteListArray;

typedef struct UserInterface {
    char hud[0xd0];
    char x0d0[0x44];
    char p114[0x188 - 0x114];
    char x188[0x1c4 - 0x188];
    char x1c4[0x1f8 - 0x1c4];
    struct {
        int x0, x4;
        char slot[0x1a][0x68];
    } slotTable;
    char pc98[0xca0 - (0x1f8 + 8 + 0x1a * 0x68)];
    char textLine[0xcbc - 0xca0];
    char xcbc[0xcd4 - 0xcbc];
    char xcd4[0xdf4];
    char p1ac8[0x1c44 - 0x1ac8];
    char x1c44[0x1c54 - 0x1c44];
    SpriteListArray spriteLists;
    char p1c5c[8];
} UserInterface;

extern char D_800746F4[];
M2C_UNK fn_800746a8(SpriteListArray *);
M2C_UNK fn_800bdf44(UserInterface *, M2C_UNK);
M2C_UNK fn_800c24d4(void *, M2C_UNK);
M2C_UNK fn_800c3194(void *, M2C_UNK);
M2C_UNK fn_800c4cf4(void *, M2C_UNK);
M2C_UNK fn_800c6090(void *, M2C_UNK);
M2C_UNK fn_800c8f80(void *, M2C_UNK);
M2C_UNK fn_800cadb0(void *, M2C_UNK);
M2C_UNK fn_800d163c(void *, M2C_UNK);
M2C_UNK fn_80268d78(UserInterface *);
M2C_UNK fn_802c2fe8(void *, M2C_UNK, M2C_UNK, M2C_UNK);

UserInterface *UserInterface_dtor(UserInterface *arg0, s16 arg1) {
    void *temp_r3;

    if (arg0 != 0) {
        if (&arg0->spriteLists != 0) {
            fn_800746a8(&arg0->spriteLists);
        }
        fn_800c6090(arg0->x1c44, -1);
        fn_800cadb0(arg0->xcd4, -1);
        fn_800d163c(arg0->xcbc, -1);
        fn_800c8f80(arg0->textLine, -1);
        if (&arg0->slotTable != 0) {
            temp_r3 = arg0->slotTable.slot;
            if (temp_r3 != 0) {
                fn_802c2fe8(temp_r3, ((s32)D_800746F4), 0x68, 0x1A);
            }
        }
        fn_800c3194(arg0->x1c4, -1);
        fn_800c24d4(arg0->x188, -1);
        fn_800c4cf4(arg0->x0d0, -1);
        fn_800bdf44(arg0, -1);
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
