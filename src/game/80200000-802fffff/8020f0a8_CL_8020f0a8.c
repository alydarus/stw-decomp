/* CL_8020f0a8 @ 8020f0a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8020f114 builds the indexed array and pointer list. 8020f344 stores the owner and effect handle,
   which 80193e28 takes by address. D_8047922c is -0x6a54(r13), as in 8020f45c. */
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

void fn_8020f0a8(Pool *p) {
    E8020f114 *entry;
    int i;
    for (i = 0; i < p->live; i++) {
        entry = p->list[i];
        fn_80193e28(D_8047922c, &entry->handle);
        entry->owner = 0;
    }
    p->live = 0;
}
