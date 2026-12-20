/* 802670b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func erase__8Pool<Ui>FUi */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#pragma exceptions off
typedef unsigned int u32;
template <class T> struct Pool {
    T *base; Pool *next; Pool *owner; u32 cap; u32 cnt;
    void erase(u32 idx) {
        if (cnt < cap || (cnt == cap && (next == 0 || next->cnt == 0))) {
            cnt--;
            for (u32 i = idx; i < cnt; i++) base[i] = base[i + 1];
        } else if (idx < cap) {
            for (u32 i = idx; i < cap - 1; i++) base[i] = base[i + 1];
            base[cap - 1] = next->base[0];
            next->erase(0);
        } else {
            next->erase(idx - cap);
        }
    }
};
/* one caller, so that the compiler writes the member function out */
void Use(Pool<u32> *p, u32 i) { p->erase(i); }
