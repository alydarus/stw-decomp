/* FUN_8020f004 @ 8020f004 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) init-loop container dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8020f114 builds the indexed array and pointer list. 8020f344 stores the owner and effect handle,
   which 80193e28 takes by address. D_8047922c is -0x6a54(r13), as in 8020f45c. GC 802c2f6c is __destroy_new_array. */
typedef struct {
    int index;
    int handle;
    char pad8[4];
    void *owner;
    char pad10[4];
} E8020f114;

typedef struct {
    char pad0[4];
    int live;
    E8020f114 *items;
    E8020f114 **list;
} Pool;

extern void *D_8047922c;
void fn_80193e28(void *, int *);
void fn_8020f628(void *, int);
/* GC 802c2fb0..802c2fbc call the destructor with the element and -1.
   DTORCALL_COMPLETE in MWCPlusLib.h uses an int argument. */
void __destroy_new_array(void *, void (*)(void *, int));
void fn_80268d78(void *);

void fn_8020f004(Pool *p) {
    E8020f114 *entry;
    int i;
    for (i = 0; i < p->live; i++) {
        entry = p->list[i];
        fn_80193e28(D_8047922c, &entry->handle);
        entry->owner = 0;
    }
    p->live = 0;
    if (p->items) {
        __destroy_new_array(p->items, fn_8020f628);
        p->items = 0;
    }
    if (p->list) {
        fn_80268d78(p->list);
        p->list = 0;
    }
}
