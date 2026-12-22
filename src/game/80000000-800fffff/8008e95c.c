/* 8008e95c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008e95c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char b0, b1, b2, b3; char name[0x100]; u8 b104; u8 b105; } R;
typedef struct { char p[0x100]; u8 cnt[1]; } O;
extern char D_802f3d80[];
extern char D_8031ad00[];
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern int sprintf(char *, const char *, ...);
extern void fn_8008ea34(void *, void *);
int fn_8008e95c(char *o, int i, R *r) {
    char buf[0x20];
    O *q = (O *)(o + i);
    if (q->cnt[0] == 0) {
        strcpy(r->name, D_802f3d80 + 0x172);
        r->b3 = 0;
        r->b0 = 0;
        r->b2 = 0;
        r->b1 = 0;
        r->b105 = 0;
        return 0;
    }
    strcpy(r->name, o);
    strcat(r->name, D_8031ad00 + (i << 6));
    sprintf(buf, D_802f3d80 + 0x189, q->cnt[0]);
    strcat(r->name, buf);
    fn_8008ea34(o, r);
    r->b104 = 1;
    return 1;
}
