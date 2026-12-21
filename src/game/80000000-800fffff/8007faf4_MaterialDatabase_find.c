/* MaterialDatabase_find @ 8007faf4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007faf4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: index of the material (table 803662e4 filled by 8007f4f4) whose name is the last seven characters of the given one, or -1. */
#include "match/ctx.h"
typedef struct {
    void *layer;
    void *texture;
    char name[8];
    u8 priority;
} Material;
extern Material D_803662e4[];
extern unsigned sda13_m7438;
extern unsigned strlen(const char *);
extern char *strcpy(char *, const char *);
extern int stricmp(const char *, const char *);
int MaterialDatabase_find(void *t, char *s) {
    char buf[8];
    unsigned i;
    int k;
    if (strlen(s) < 8) strcpy(buf, s);
    else { k = strlen(s) - 7; strcpy(buf, s + k); }
    for (i = 0; i < sda13_m7438; i++) {
        if (stricmp(buf, D_803662e4[i].name) == 0) return i;
    }
    return -1;
}
