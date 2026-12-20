/* 801d45fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d45fc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int U;
typedef struct P
{
  char p0[0x5fe];
  u8 x5fe;
} P;
struct VO
{
  virtual void play(U, void *, float);
};
typedef struct S
{
  P *x0;
  U x4;
  VO *x8;
  void *xc;
  char p10[8];
  U x18;
  char p1c;
  u8 x1d;
} S;
typedef struct EN
{
  U x0;
  char p4[6];
  u8 xa;
  char pb;
  int Is(U id) const { return x0 == id; }
} EN;
typedef struct M
{
  char p0[0x46];
  u8 x46;
  u8 x47;
  float x48;
  char x4c[0xb04 - 0x4c];
  EN &At(U i) { return xb04[i]; }
  EN *xb04;
  unsigned int xb08;
} M;
extern "C" void fn_801d388c(M *, S *, int);
extern "C" void fn_801d4bcc(void *, U, void *, float);
inline static void assign(M *m, S *s, unsigned int bi, void *arg)
{
  float f = 0.0f;
  EN *e = &m->At(bi);
  u8 h = m->x46;
  u8 n = e->xa;
  U k = e->x0;
  s->x4 = k;
  s->x1d = n;
  if (n > h)
    f = (0.25f * ((float) ((int) (n - h)))) + 1.0f;
  if (s->x8)
  {
    if (k)
    {
      if (s->x0 && (k != s->x18))
        s->x0->x5fe = 0;
      s->x8->play(k, arg, f);
    }
    else
    {
      s->x8->play(0, arg, f);
    }
  }
  else
    if (k)
    fn_801d4bcc(s->xc, k, arg, f);
  else
    fn_801d4bcc(s->xc, 0, arg, f);
}

extern "C" void fn_801d45fc(M *m, S *s)
{
    u8 best;
    U bi;
    U i;
    if (s->x0 && s->x4 && (!s->x0 || s->x0->x5fe <= 2) && s->x1d < m->x47) {
        return;
    }
    best = 0xc8;
    bi = 0xaa;
    for (i = 0; i < m->xb08; i++) {
        EN *e;
        if (s->x18 && s->x0 && (e = &m->At(i))->Is(s->x18) && s->x0) {
            int used = s->x0->x5fe;
            int own = e->xa;
            if (best > own + used) {
                best = own;
                best += used;
                bi = i;
            }
        } else if (best > m->At(i).xa) {
            best = m->At(i).xa;
            bi = i;
        }
    }
    if (bi == 0xaa) {
        return;
    }
    EN *e = &m->At(bi);
    if (m->At(bi).Is(s->x4)) {
        if (!s->x0) return;
        if (s->x0->x5fe == 0) return;
        if (s->x1d >= m->x46) return;
        if (e->xa <= m->x46) return;
    }
    if (s->x4) {
        fn_801d388c(m, s, s->x0 ? s->x0->x5fe > 3 : 0);
    }
    if (m->x48 > 0.0f) {
        assign(m, s, bi, m->x4c);
    } else {
        assign(m, s, bi, 0);
    }
    m->At(bi).xa++;
}
