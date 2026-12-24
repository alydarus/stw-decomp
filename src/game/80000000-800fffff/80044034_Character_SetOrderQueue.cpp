/* Character_SetOrderQueue @ 80044034 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   queue_n / queue / owner as in 80044474, which walks the same queue.
   8004403c clears r6 before the call at 80044060. 80049b54 stores data and n at +0 and +4. */
//CPP
#include "include/shared/character.h"
struct Character;
struct O19 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); char p[0x1c]; Character *owner; };
struct Array { O19 **data; int n; };
extern "C" void OrderArray_Set(Array *, void *, int, int);
extern "C" void Character_SetOrderQueue(Character *m, int n, O19 **p) {
    unsigned i;
    m->queue_count = n;
    OrderArray_Set(&(*(Array *)&m->queue), p, m->queue_count, 0);
    for (i = 0; i < m->queue_count; i++) {
        ((O19 **)m->queue)[i]->owner = m;
        ((O19 **)m->queue)[i]->v35();
    }
}
