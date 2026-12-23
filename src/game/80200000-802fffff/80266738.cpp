/* 80266738 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80266738; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * count: Playlist as in 80266510 (the pool at 0x8044e3b4); 802670b0 lowers the same word when it erases an entry. */
#include "match/ctx.h"
typedef struct { char p[0x10]; unsigned count; } Playlist;
/* Add is written out at 802674b4 */
template <class T> struct Pool_802674b4 { T *Add(const T &item); };
extern "C" {
extern char D_8044e3b4[], D_8044e394[];
extern void Clear__12Blk_80267948Fv(void *);
extern void fn_80006b18(void);
extern unsigned DTKGetState(void);
extern void DTKSetState(int);
extern void fn_80266510(void);
extern void fn_802679ac(void *, int);
extern void fn_80267888(void *, int);
void fn_80266738(void) {
    Playlist *q;
    int z;
    Clear__12Blk_80267948Fv(D_8044e3b4);
    z = 0;
    ((Pool_802674b4<int> *)D_8044e3b4)->Add(z);
    q = (Playlist *)D_8044e3b4;
    while (q->count != 0 && DTKGetState() != 0) {
        fn_80006b18();
        if (DTKGetState() == 2) DTKSetState(0);
        fn_80266510();
    }
    fn_802679ac(D_8044e394, 8);
    fn_80267888(D_8044e3b4, 8);
}
}
