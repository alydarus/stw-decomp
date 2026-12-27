/* CharacterOrder_OnDamage @ 8002ec58  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Q { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual struct Character *GetCharacter(); };
struct P { char pad[0x20]; Character *owner; };
extern "C" void Character_ApplyDamage(Character *, int, Character *, int);
extern "C" void OnDamage__14CharacterOrderFP15EntityInterfaceiiP15EntityInterface(P *p, Q *q, int k) { if (q) Character_ApplyDamage(p->owner, k, q->GetCharacter(), 0); else Character_ApplyDamage(p->owner, k, 0, 0); }
