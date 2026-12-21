/* near_vec_query @ 8016602c  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct V4 { float a, b, c, d; };
struct O58 { virtual void v0(); };
struct O5c { virtual void v0(void *, V4 *); };
struct P { char pad[0x58]; O58 *o58; O5c *o5c; };
V4 *fn_80163bd8(O58 *);
unsigned char fn_801660fc(void *, V4 *, V4 *, V4 *);
extern char D_803A87CC[];
extern "C" void fn_8016602c(P *p, V4 *a, V4 *b) {
    V4 loc;
    p->o58->v0();
    {
        V4 *s = fn_80163bd8(p->o58);
        b->a = s->a; b->b = s->b; b->c = s->c; b->d = s->d;
    }
    p->o5c->v0((char *)p->o58 + 4, &loc);
    if ((unsigned char)fn_801660fc((void *)D_803A87CC, &loc, a, b) != 0) {
        char *q = (char *)p->o5c;
        *(float *)(q + 0x10) = a->a; *(float *)(q + 0x14) = a->b; *(float *)(q + 0x18) = a->c; *(float *)(q + 0x1c) = a->d;
    }
}
