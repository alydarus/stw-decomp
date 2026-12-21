/* FUN_80288cd8 @ 80288cd8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80288b84 passes the same +0x10 member through 80288e24 to Sprite::Release (80288e44), whose second argument is a FreeList. */
#include "match/ctx.h"

typedef struct { u8 pad0[0xc]; int blocks; u8 pad10[0xc]; } FreeList;
typedef struct {
    u8 pad0[0x10];
    FreeList freeList;
} List;

void fn_80199f00(FreeList *);

void fn_80288cd8(List *list)
{
    fn_80199f00(&list->freeList);
}
