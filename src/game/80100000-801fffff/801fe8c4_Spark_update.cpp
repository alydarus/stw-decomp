/* Spark_update @ 801fe8c4  EXACT GC/2.7 (115/115 words) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Rewrite of the hacked source (opt_lifetimes pragma, volatile pad, raw offsets). Xbox partner 0x1645c0:
   for each of 32 rows, bit 30 of the row word marks a live entity (the word without that bit); a live row steps
   (0x164370, ret 0x18: six arguments) and then either copies the entity's position and its 3-bit kind into the
   slot's entity, or releases the slot's point (0x16c9d0, ret 4: the entity is passed).
   - Rows, slots and model tables are Arr<T, N>::operator[] (DOL: add base,i*k then the field offset).
   - The source entity is read as r->ent() at each use, as both builds decode the tagged row word after the step (Xbox 16461e..2c decodes it once); a named
     Ent * local gives 11 REG.
   - SparkParticle_update takes a fifth float: the DOL loads clock->now into f5 at 801fe93c and the Xbox pushes six arguments
     (in this order: three tuning floats, pool, dt, now).
   - PageTable_RemoveUse takes the entity too: the DOL loads it into r4 at 801fe9f8 and 8019a768 passes r4 on to 8019a7c0. */
/* Xbox 164633..3c reuses the decoded entity. GC 801fe978..9bc extracts three bits
   from the source and writes a full destination byte; unsigned char addresses that byte.
   The spawn target at 801fea28 is the unsourced catalogue entry Spark_emit. */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](unsigned int i) { return m[i]; }
};

struct V3 {
    f32 x, y, z;
};

struct Point {
    V3 pos;
    u32 handle;
};

struct Info {
    char p0[3];
    struct KindByte { u8 type : 3; u8 sub : 5; } bits;
    void set_byte(u8 value) { *reinterpret_cast<unsigned char *>(&bits) = value; }
};

struct Model {
    Arr<Point, 20> pt;
    Arr<Info, 20> info;
    Info &kind_of(unsigned int k) { return info[k]; }
};

struct Ent {
    Model *model;
    char p4[2];
    u16 idx;
    Point &point() { return model->pt[idx]; }
    Info &info() { return model->kind_of(idx); }
};

struct Cfg {
    char p0[0x14];
    f32 drag;    /* the three in the order of SparkParticle_update (801ff408) */
    u32 max;
    char p1c[4];
    f32 weight;
    char p24[4];
    f32 fade_scale;
};

struct Clock {
    char p0[4];
    f32 now;
};

struct Row {
    char p0[0xc];
    SpriteRef link;
    Ent *ent() { return SPRITE_REF_GET(Ent, link); }
};

struct Pack {
    char *pool;
    Clock *clock;
    char p8[4];
    u8 frozen;
    char pd[3];
    Cfg *cfg;
    char p14[0x38 - 0x14];
    Arr<Row, 32> rows;
    char p238[0x438 - 0x238];
    Arr<Ent *, 32> slot;
    Ent *&slot_at(unsigned int k) { return slot[k]; }
};

extern "C" u8 SparkParticle_update(Row *r, f32 a, f32 b, f32 c, char *pool, f32 dt, f32 now);
extern "C" void PageTable_RemoveUse(char *list, Ent *e);
extern "C" void Spark_emit(Pack *p, int i);

static inline void drop(Ent **d, char *pool)
{
    if ((*d)->point().handle != 0xffffffff) {
        (*d)->point().handle = 0xffffffff;
        PageTable_RemoveUse(pool + 0xc, *d);
    }
}

extern "C" int Spark_update(Pack *p, int *cnt, int unused, f32 dt) {
    u32 n;
    int i;
    n = *cnt = 0;
    for (i = 0; i < 32; i++) {
        Row *r = &p->rows[i];
        if (SPRITE_REF_IS_USED(r->link)) {
            (*cnt)++;
            if (SparkParticle_update(r, p->cfg->fade_scale, p->cfg->drag, p->cfg->weight, p->pool, dt, p->clock->now)) {
                Ent **d = &p->slot_at(i);
                u8 kind = r->ent()->info().bits.type;
                (*d)->point().pos = r->ent()->point().pos;
                (*d)->info().set_byte(kind);
            } else {
                drop(&p->slot_at(i), p->pool);
            }
        } else if (p->frozen == 0 && n < p->cfg->max) {
            Spark_emit(p, i);
            (*cnt)++;
            n++;
        }
    }
    return !p->frozen || *cnt;
}
