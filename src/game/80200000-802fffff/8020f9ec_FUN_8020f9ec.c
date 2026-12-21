/* FUN_8020f9ec @ 8020f9ec EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor: foreach + frees; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80210da0 indexes +8 and removes from the live pointer list at +0xc using count +4.
   8020fadc clears one such element and releases its effect handle. GC 802c2f6c is __destroy_new_array. */
typedef struct O8020fadc O8020fadc;

typedef struct {
    char pad0[4];
    int live;
    O8020fadc *items;
    O8020fadc **list;
} Pool;

void idx_8020fadc(O8020fadc *);
void __dt__15Effect_802111b0Fv(void *, int);
/* GC 802c2fb0..802c2fbc call the destructor with the element and -1.
   DTORCALL_COMPLETE in MWCPlusLib.h uses an int argument. */
void __destroy_new_array(void *, void (*)(void *, int));
void fn_80268d78(void *);

void fn_8020f9ec(Pool *p) {
    int i;
    for (i = 0; i < p->live; i++) {
        idx_8020fadc(p->list[i]);
    }
    p->live = 0;
    if (p->items) {
        __destroy_new_array(p->items, __dt__15Effect_802111b0Fv);
        p->items = 0;
    }
    if (p->list) {
        fn_80268d78(p->list);
        p->list = 0;
    }
}
