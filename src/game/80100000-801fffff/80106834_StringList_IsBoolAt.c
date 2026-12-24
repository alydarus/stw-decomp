/* 80106834 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StringList_IsBoolAt; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* DOL 802fa74e and 802fa753 hold "true" and "false". 80112240 indexes the word block and 80008ab0 returns the string data. */
#include "match/ctx.h"

struct WordBlock;
extern struct {
    char pad0[0x206];
    s8 trueText[5];
    s8 falseText[6];
} D_802fa548;
extern u16 sda_m78b8;
extern const u32 *StringList_At_const(const struct WordBlock *, u32);
extern const u16 *c_str__10UNI_STRINGFv(const void *);

int StringList_IsBoolAt(const struct WordBlock *words, u32 index) {
    const s8 *text;
    const u16 *p;
    const u32 *word;

    word = StringList_At_const(words, index);
    text = D_802fa548.trueText;
    p = c_str__10UNI_STRINGFv(word);
    while (sda_m78b8 != *p && (u16)*text == *p) {
        p++;
        text++;
    }
    if (*text == *p) goto found;

    word = StringList_At_const(words, index);
    text = D_802fa548.falseText;
    p = c_str__10UNI_STRINGFv(word);
    while (sda_m78b8 != *p && (u16)*text == *p) {
        p++;
        text++;
    }
    if (*text == *p) goto found;
    return 0;

found:
    return 1;
}
