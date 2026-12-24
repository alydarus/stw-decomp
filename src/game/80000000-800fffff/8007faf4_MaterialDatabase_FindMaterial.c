/* 8007faf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MaterialDatabase_FindMaterial */
#include "match/ctx.h"
#include "match/ctx.h"

extern char D_803662e4[];

extern unsigned sda13_m7438;

extern unsigned strlen(char *);

extern char *strcpy(char *, char *);

extern int stricmp(char *, char *);

int Find__7PageSetFPCc(void *t, char *s) {

    char buf[8];

    unsigned i;

    int k;

    if (strlen(s) < 8) strcpy(buf, s);

    else { k = strlen(s) - 7; strcpy(buf, s + k); }

    for (i = 0; i < sda13_m7438; i++) {

        if (stricmp(buf, D_803662e4 + 8 + i * 0x14) == 0) return i;

    }

    return -1;

}

