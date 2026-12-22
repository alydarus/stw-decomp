/* fn8017e52c @ 8017e52c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern s32 sda13_m6630;
/* the first word of a random node (80206120 below the count at +4) of the list at +8 (next at +8) */
typedef struct Node8 { s32 value; u8 x4[4]; struct Node8 *next; } Node8;
typedef struct NodeList { u8 x0[4]; u8 count; u8 x5[3]; Node8 *first; } NodeList;
s32 fn_80206120(char *a, s32 b);
s32 fn_8017e52c(NodeList *p) {
    s32 r = fn_80206120((char *)&sda13_m6630, p->count - 1);
    Node8 *n = p->first;
    s32 i = 0;
    while (n != 0) {
        if (i == r) return n->value;
        n = n->next;
        i++;
    }
    return 0;
}
