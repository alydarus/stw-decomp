/* 8018c238 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018c238; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct Dir { char name[0x14]; } Dir;
extern char D_803c6268[];
extern u32 fn_802cd3cc(const char *);             /* strlen */
extern void memset(void *, int, u32);        /* memset */
extern void fn_8018c370(void);
static inline char Upper(char c) {
    u8 lower = 0;
    if (c >= 'a' && c <= 'z') lower = 1;
    if (lower) c = c - ('a' - 'A');
    return c;
}
/* keeps the last folder of a path, in capitals and with both its backslashes */
void fn_8018c238(const u8 *path) {
    int c;
    char *out;
    const u8 *s;
    const u8 *end;
    c = fn_802cd3cc((const char *)path);
    s = (const u8 *)(c + (int)path);
    s -= 3;
    end = s;
    out = D_803c6268;
    memset(out, 0, 0x14);
    while ((char)(c = *--s) != '\\') {
    }
    *out = c;
    s++;
    do {
        *out = *s;
        *out = Upper(*out);
        out++;
        c = *++s;
    } while ((char)c != '\\' && s <= end);
    *out = c;
    *out = Upper(*out);
    fn_8018c370();
}
