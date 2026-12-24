/* CameraState_UpdateBlend @ 8016602c  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct V4 { float a, b, c, d; };
struct O58 { virtual void v0(); };
struct O5c { virtual void v0(void *, V4 *); float x4[3]; float x10, x14, x18, x1c; };
struct P { char pad[0x58]; O58 *o58; O5c *o5c; };
extern "C" V4 *CameraFocus_GetPosition(O58 *);
extern "C" unsigned char CameraBlend_Update(void *, V4 *, V4 *, V4 *);
extern char D_803A87CC[];
extern "C" void CameraState_UpdateBlend(P *p, V4 *a, V4 *b) {
    V4 loc;
    p->o58->v0();
    {
        V4 *s = CameraFocus_GetPosition(p->o58);
        b->a = s->a; b->b = s->b; b->c = s->c; b->d = s->d;
    }
    p->o5c->v0((char *)p->o58 + 4, &loc);
    if ((unsigned char)CameraBlend_Update((void *)D_803A87CC, &loc, a, b) != 0) {
        O5c *q = p->o5c;
        q->x10 = a->a; q->x14 = a->b; q->x18 = a->c; q->x1c = a->d;
    }
}
