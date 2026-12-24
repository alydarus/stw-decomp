/* 80106a5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Script_CheckNewName; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { void *p; } Str;
extern void __ct__10UNI_STRINGFRC10UNI_STRING(Str *, Str *);
extern void __dt__10UNI_STRINGFv(Str *, int);
extern u16 *c_str__10UNI_STRINGFv(Str *);
extern u8 ScriptName_IsWellFormed(Str *);
extern u8 Script_IsNameUsed(void *, Str *);
extern void Debug_PrintFileMessage(int, const char *, ...);
extern char D_802fa548[];
int Script_CheckNewName(void *o, Str *name) {
    Str t1;
    Str t2;
    char buf[0x100];
    u8 r;
    __ct__10UNI_STRINGFRC10UNI_STRING(&t1, name);
    r = ScriptName_IsWellFormed(&t1);
    __dt__10UNI_STRINGFv(&t1, -1);
    if (!r) return 0;
    __ct__10UNI_STRINGFRC10UNI_STRING(&t2, name);
    r = Script_IsNameUsed(o, &t2);
    __dt__10UNI_STRINGFv(&t2, -1);
    if (r) {
        u16 *s = c_str__10UNI_STRINGFv(name);
        char *d = buf;
        for (;;) {
            *d = *s;
            if (*s == 0) break;
            d++;
            s++;
        }
        Debug_PrintFileMessage(1, D_802fa548 + 0x211, buf);
        return 0;
    }
    return 1;
}
