/* 8023f36c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ReplayController_SetFileNames */
#include "match/ctx.h"
typedef struct { char p[2]; char a[0x100]; char b[0x100]; } O;
extern char D_8030af08[];
extern char *strcpy(char *, const char *);
extern int strlen(char *);
extern char *strcat(char *, const char *);
void ReplayController_SetFileNames(O *o, const char *s) {
    strcpy(o->a, s);
    strcpy(o->b, s);
    strcat(o->b + strlen(o->b), D_8030af08 + 0x3d4);
}
