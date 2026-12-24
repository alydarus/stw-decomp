/* EffectE7_Update @ 80156e24  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(int); };
struct S { char pad[4]; O *o; };
extern "C" void FxHandle_update(void *, int);
void EffectE7_Update(S *p, int a) { FxHandle_update((char *)p + 8, a); if (p->o != 0) p->o->v4(a); }
