/* CharacterVaporised_ctor @ 80280964  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Constructor of the 0x2a0-byte element of the pool of 8027fd60 (E_80280964 there): builds the 32 16-byte entries at +0
   with __construct_array (element constructor 8005aec0, no destructor) and clears the word +0x204. */
#include "match/ctx.h"

typedef struct Q { u8 b[0x10]; } Q;
typedef struct E { Q x0[32]; int x200; int state; } E;
extern char __ct__4Vec4Fv[];
void __construct_array(void *, void *, void *, int, int);

E *__ct__18CharacterVaporisedFv(E *e) {
    __construct_array(e->x0, __ct__4Vec4Fv, 0, sizeof(Q), 32);
    e->state = 0;
    return e;
}
