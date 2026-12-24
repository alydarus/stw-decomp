/* SparkEffects_stop_all @ 801fe380  EXACT GC/2.7 -O4,s -str pool (worker H5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801fe014 allocates n elements of 0x538 bytes. 801fe548 uses base and arr to remove a Pack,
 * and 801fe7d4 checks the live count at +6 against n at +4. */
#include "match/ctx.h"

typedef struct Pack { char p0[0x538]; } Pack;
typedef struct {
    char p0[4];
    u16 n, live;
    Pack *base;
    Pack **arr;
} L;

void Spark_clear_particles(Pack *);

void SparkEffects_stop_all(L *list) {
    u16 i;
    u16 k;

    for (i = 0; i < list->live; i++) {
        Spark_clear_particles(list->arr[i]);
    }
    for (k = 0; k < list->n; k++) {
        list->arr[k] = &list->base[k];
    }
    list->live = 0;
}
