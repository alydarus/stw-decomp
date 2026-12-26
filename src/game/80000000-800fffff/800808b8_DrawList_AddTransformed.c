/* 800808b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DrawList_AddTransformed */
#include "match/ctx.h"
/* sibling of exact 8008042c: same node pool and list table, here the caller supplies value, list number and second word */
typedef struct Node { struct Node *next; void *x4; int value; } Node;
typedef struct List { int x0, x4; Node *tail; } List;
typedef struct Key { int value; int list; } Key;
extern Node *D_80478854;        /* next unused node of the pool */
extern List D_80367224[];

static inline void Append(List *l, Node *n) { l->tail->next = n; l->tail = n; }
static inline Node *NewNode(int value, void *x4)
{
    D_80478854->value = value;
    D_80478854->x4 = x4;
    D_80478854->next = 0;
    return D_80478854++;
}
/* appends k->value to list number k->list */
void DrawList_AddTransformed(const Key *k, void *x4)
{
    int value = k->value;
    int list = k->list;
    Append(&D_80367224[list], NewNode(value, x4));
}
