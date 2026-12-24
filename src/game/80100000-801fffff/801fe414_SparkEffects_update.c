/* 801fe414 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SparkEffects_update; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801fe014 sets up base and arr (801fe548), with a 0x538 stride and the index stored
 * by 801fe60c at +0x14. 801fe8c4 takes the counter and dt.
 * 801fe450 also forwards the argument in r5 and 801fe460 compares the full result word.
 * The inlined swap with the last live entry also occurs in 801fe548. */
#include "match/ctx.h"

typedef struct Pack {
    char p0[0x14];
    int index;
    char p18[0x538 - 0x18];
} Pack;
typedef struct {
    char p0[6];
    u16 live;
    Pack *base;
    Pack **arr;
} L;

extern int Spark_update(Pack *, int *, int, f32);
extern void Spark_clear_particles(Pack *);

static inline void remove_pack(L *list, int k) {
    int j;
    for (j = 0; j < list->live; j++) {
        if (list->arr[j] == &list->base[k]) {
            list->live--;
            if (j != list->live) {
                Pack *last = list->arr[list->live];
                list->arr[list->live] = list->arr[j];
                list->arr[j] = last;
            }
            break;
        }
    }
}

void SparkEffects_update(L *list, int a, f32 dt) {
    int i;
    int count = 0;

    for (i = 0; i < list->live; i++) {
        if (!Spark_update(list->arr[i], &count, a, dt)) {
            int k = list->arr[i]->index;
            Spark_clear_particles(&list->base[k]);
            remove_pack(list, k);
        }
    }
}
