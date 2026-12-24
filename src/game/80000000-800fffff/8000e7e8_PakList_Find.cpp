/* PakList_Find @ 8000e7e8  EXACT GC/2.7 (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Walks the list from *first to *last (next at +0x40) and stores the node equal to n, or *last, at *ret.
 * Written from the binary (no twin with this shape).
 * GC caller 8000ae0c..8000ae20 passes the address of the result in r3 and reloads the returned node from the stack.
   The link at +0x40 is named next: 8000da38 walks the same list from first through +0x40 and deletes every node. */
#include "match/ctx.h"

extern "C" {

/* list node, next at +0x40 */
typedef struct N8000e7e8 {
    char p0[0x40];
    struct N8000e7e8 *next;
} N8000e7e8;

void PakList_Find(N8000e7e8 **ret, N8000e7e8 *n, N8000e7e8 *const *first, N8000e7e8 *const *last) {
    N8000e7e8 *p = *first;
    N8000e7e8 *end = *last;

    for (; p != end; p = p->next) {
        if (n == p) {
            *ret = p;
            return;
        }
    }
    *ret = end;
}
}
