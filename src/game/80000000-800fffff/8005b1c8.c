/* 8005b1c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005b1c8 */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct E { char p[0x604]; struct E *prev; struct E *next; char q[0xea0 - 0x60c]; } E;
typedef struct { char p[0x608]; E *arr[1]; } BN;
typedef struct { char p[8]; E *x8; char pc[0x4a4 - 0xc]; u16 h4a4; u16 h4a6; u16 h4a8; char p4aa[0x4b8 - 0x4aa]; E *head; E *tail; int cnt; void *x4c4; void **x4c8; } O;
void fn_8005b1c8(O *o) {
    int i;
    E *e;
    unsigned j;
    o->x4c4 = 0;
    o->x4c8 = &o->x4c4;
    o->h4a4 = 0;
    o->tail = 0;
    o->head = 0;
    o->cnt = 0;
    for (i = 0; i < o->h4a8; i++) {
        *(E **)((char *)((BN *)o->x8)->arr + i * sizeof(E)) = 0;
        o->x8[i].prev = 0;
    }
    for (j = o->h4a6; j < o->h4a8; j++) {
        e = &o->x8[j];
        if (o->head == 0) {
            o->tail = e;
            o->head = e;
            e->next = 0;
            e->prev = 0;
        } else {
            o->tail->next = e;
            e->prev = o->tail;
            e->next = 0;
            o->tail = e;
        }
        o->cnt++;
    }
}
