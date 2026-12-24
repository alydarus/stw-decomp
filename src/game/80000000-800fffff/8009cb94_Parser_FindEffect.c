/* 8009cb94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Parser_FindEffect */
/* Field names: effects: the words of effect_list.txt, as in 8009cb7c */
#include "match/ctx.h"
typedef unsigned short u16;
extern int stricmp(void *, void *);
typedef struct { char p[0x1c]; void **effect_names; int effect_count; } L;
int Parser_FindEffect(L *l, void *s) {
    int i;
    for (i = 0; (u16)i < (u16)l->effect_count; i++) {
        if (stricmp(s, l->effect_names[(u16)i]) == 0) return i;
    }
    return 0;
}
