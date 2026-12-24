/* SoundNameList_Find @ 80185294  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct N { char *k; unsigned short id; struct N *pad; struct N *next; } N;
typedef struct L { N *head; } L;
int stricmp(void *, void *);
int SoundNameList_Find(L *l, void *key) { N *n; for (n = l->head; n; n = n->next) if (stricmp(key, n->k) == 0) return n->id; return 0xffff; }
