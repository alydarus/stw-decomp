/* 8026d80c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_HEALTH_BAR; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/ent_classes.h"
extern char D_8030daf8[];
extern char D_8033e328[];
extern char D_80361bf8[];
int EntityManager_find_text_database(void *, int);
char *TextManager_FindText(char *, void *, int);
void *__ct__14Ent_HEALTH_BARFccPcc(void *, unsigned char, int, char *text, int);
void *Memory_Alloc(int, char *, char *, int, int);
typedef struct { char p0[0x38]; int x38; int p3c; int text_database; int p44; int text_name; int x4c; int x50; } I25;
typedef struct { char p0[0x3c]; char *names; } O25;
void *EntLoad_HEALTH_BAR(O25 *o, I25 **pp)
{
    I25 *in;
    void *h;
    char *pos;
    int fl;
    in = *pp;
    fl = (unsigned char)(in->x50 != 0);
    h = Memory_Alloc(sizeof(Ent_HEALTH_BAR), D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (h) {
        pos = o->names + in->text_name;
        h = __ct__14Ent_HEALTH_BARFccPcc(h, in->x38, in->x4c, TextManager_FindText(D_80361bf8, pos, EntityManager_find_text_database(o, in->text_database)), fl);
    }
    return h;
}
