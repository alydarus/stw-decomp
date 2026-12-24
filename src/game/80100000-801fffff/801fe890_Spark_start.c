/* Spark_start @ 801fe890  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801fe7d4 passes the two pointers and selected descriptor. 801fea90 uses Emitter.pos, dir
 * and desc at +4, +8 and +0x10. 801fe8c4 tests frozen at +0xc before calling 801fea90. */
#include "match/ctx.h"

typedef struct Vec4 Vec4;
typedef struct Desc Desc;
typedef struct Emitter {
    char p0[4];
    const Vec4 *pos;
    const Vec4 *dir;
    u8 frozen;
    const Desc *desc;
} Emitter;

void Spark_clear_particles(Emitter *);

void Spark_start(Emitter *e, const Vec4 *pos, const Desc *desc, const Vec4 *dir) {
    e->pos = pos;
    e->dir = dir;
    e->frozen = 0;
    e->desc = desc;
    Spark_clear_particles(e);
}
