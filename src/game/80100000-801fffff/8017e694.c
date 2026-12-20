/* 8017e694 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017e694 */
#include "match/ctx.h"
typedef unsigned char u8;

typedef struct Node { void *item; int x4; struct Node *next; } Node;
typedef struct { void *obj; } Handle;
typedef struct {
    Handle *handle;
    u8 count;
    char pad[3];
    Node *list;
    int xc;
    void *chosen;
    int x14;
    int mode;
} Picker;

extern u8 sda_m6cbd;
extern int sda_m6630;
extern int fn_80206120(void *rng, int max);
extern u8 fn_802668d4(void *obj, void *item);
extern Handle *fn_8015f234(float f);
extern void fn_802668a8(void *obj, int mode);
extern void fn_80266914(void *obj, void *item);

static inline void *list_nth(Node *n, int k)
{
    int i = 0;
    for (; n != 0; n = n->next, i++) {
        if (i == k)
            return n->item;
    }
    return 0;
}

void fn_8017e694(Picker *p, float f)
{
    if (sda_m6cbd) {
        p->chosen = list_nth(p->list, fn_80206120(&sda_m6630, p->count - 1));
        if (p->chosen) {
            if (p->handle) {
                if (!fn_802668d4(p->handle->obj, p->chosen))
                    p->handle = fn_8015f234(f);
            } else {
                p->handle = fn_8015f234(f);
            }
            if (p->handle) {
                fn_802668a8(p->handle->obj, p->mode);
                fn_80266914(p->handle->obj, p->chosen);
            }
        }
    }
}
