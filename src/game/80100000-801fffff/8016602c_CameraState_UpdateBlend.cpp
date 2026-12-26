/* CameraState_UpdateBlend @ 8016602c  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct V4 { float a, b, c, d; };
struct O58 { virtual void v0(); };
struct O5c { virtual void v0(void *, V4 *); float x4[3]; V4 eye; };
struct P { char pad[0x58]; O58 *focus; O5c *eye; };
extern "C" V4 *CameraFocus_GetPosition(O58 *);
extern "C" unsigned char CameraBlend_Update(void *, V4 *, V4 *, V4 *);
extern char gB_803a87cc[];
extern "C" void CameraState_UpdateBlend(P *p, V4 *a, V4 *b) {
    V4 loc;
    p->focus->v0();
    {
        V4 *s = CameraFocus_GetPosition(p->focus);
        b->a = s->a; b->b = s->b; b->c = s->c; b->d = s->d;
    }
    p->eye->v0((char *)p->focus + 4, &loc);
    if ((unsigned char)CameraBlend_Update((void *)gB_803a87cc, &loc, a, b) != 0) {
        O5c *q = p->eye;
        q->eye.a = a->a; q->eye.b = a->b; q->eye.c = a->c; q->eye.d = a->d;
    }
}
