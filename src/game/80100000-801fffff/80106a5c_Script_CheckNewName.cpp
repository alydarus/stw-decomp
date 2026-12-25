/* 80106a5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_CheckNewName; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"

extern "C" {
typedef unsigned char u8;
typedef unsigned short u16;
struct UNI_STRING { void *p; UNI_STRING(const UNI_STRING &); ~UNI_STRING(); };
extern u16 *c_str__10UNI_STRINGFv(UNI_STRING *);
extern u8 ScriptName_IsWellFormed(UNI_STRING *);
extern u8 Script_IsNameUsed(void *, UNI_STRING *);
extern void Debug_PrintFileMessage(int, const char *, ...);
extern char D_802fa548[];
int Script_CheckNewName(void *o, UNI_STRING *name) {
    char buf[0x100];
    u8 r;
    { UNI_STRING t1(*name); r = ScriptName_IsWellFormed(&t1); }
    if (!r) return 0;
    { UNI_STRING t2(*name); r = Script_IsNameUsed(o, &t2); }
    if (r) {
        u16 *s = c_str__10UNI_STRINGFv(name);
        char *d = buf;
        for (;;) {
            *d = (char)*s;
            if (*s == 0) break;
            d++;
            s++;
        }
        Debug_PrintFileMessage(1, D_802fa548 + 0x211, buf);
        return 0;
    }
    return 1;
}
}
