/* PadInputs_Init @ 800797a8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct R15 { int p0; int cnt; } R15;
typedef struct S15 { char p[0x10]; void *x10; int x14; R15 *x18; char q[0x60 - 0x1c]; void *x60; int x64; R15 *x68; char r[0x88 - 0x6c]; void *x88; int x8c; R15 *x90; void *x94; int x98; R15 *x9c; } S15;
extern void fn_8007d268(void);
void PadInputs_Init(S15 *s) {
    R15 *p;
    fn_8007d268();
    s->x10 = s;
    s->x14 = 0;
    s->x60 = s;
    s->x64 = 0;
    s->x88 = s;
    s->x8c = 0;
    s->x94 = s;
    s->x98 = 0;
    s->x18 = (R15 *)&s->x10;
    s->x68 = (R15 *)&s->x60;
    s->x90 = (R15 *)&s->x88;
    s->x9c = (R15 *)&s->x94;
    p = s->x18;
    if (p->cnt > -1) p->cnt = p->cnt - 1;
    p = s->x68;
    p->cnt = p->cnt + 1;
    p = s->x90;
    if (p->cnt > -1) p->cnt = p->cnt - 1;
    p = s->x9c;
    p->cnt = p->cnt + 1;
}
