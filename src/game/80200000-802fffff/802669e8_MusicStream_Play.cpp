/* 802669e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MusicStream_Play */
#include "match/ctx.h"
typedef struct { char p[8]; char *x8; } S1;
typedef struct { unsigned int x0; char p4[0xc]; unsigned int x10; } Q;
/* Add is written out at 802674b4 */
template <class T> struct MusicQueue { T *Add(const T &item); };
extern "C" {
extern S1 D_8033e298;
extern Q D_8044e3b4;
extern S1 D_8044e3c8;
extern unsigned int DTKGetState(void);
extern void DTKSetState(int);
extern Q *MusicQueue_At(Q *, int);
static inline int eq(char *p, char *t) {
    while (*p && *p == *t) {
        p++;
        t++;
    }
    return *t == *p;
}
void MusicStream_Play(void *a, char *s) {
    if (DTKGetState() == 2) {
        if (eq(D_8033e298.x8, s + 4)) {
            D_8044e3c8.x8 = s;
            DTKSetState(1);
            return;
        }
    }
    if (D_8044e3b4.x10 == 0 || MusicQueue_At(&D_8044e3b4, 0)->x0 != 0) {
        int z = 0;
        ((MusicQueue<int> *)&D_8044e3b4)->Add(z);
    }
    ((MusicQueue<int> *)&D_8044e3b4)->Add((const int &)s);
    D_8044e3c8.x8 = s;
}
}
