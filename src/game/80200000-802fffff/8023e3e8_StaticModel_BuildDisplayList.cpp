/* StaticModel_BuildDisplayList @ 8023e3e8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with Codex)
 * GC 80062a34..80062a60 walks 12-byte meshes and 16-byte records. Xbox 001a57f0..001a582a uses a different layout.
 * GC 8023e268..8023e294 passes the table entry directly to GX. Only 8023e7e8..8023e804 builds a list descriptor.
 * GC 8007f5e8..8007f618 links material +4 to the GXTexObj array loaded at 8007fa44..8007fa84.
 * The file buffer is writable (8006291c..80062968, 800629e4..80062a34). GC 8023e410 and 8023e420 bracket an in-place swap.
 * Inferred const view: removing const moves both loads at 8023e51c and 8023e52c before the store at 8023e518.
 * read16 groups immediate swap/read pairs at 8023e44c..8023e468 and 8023e5fc..8023e604 (also 8007f5e8..8007f5f8).
 * The fixed header has overlapping field accesses at 8023e4f4..8023e56c. Its separate swaps share the same operation.
 * GC 8023e478 and 8023e480 mask each table index to 16 bits after the call. As in 8023e488, indices are unchecked.
 * GC 8023e6e8..8023e708 packs RGB565. Blue goes through byte precision at 8023e6fc..8023e700, red and green inferred. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

struct S3 { s16 x, y, z; };
struct S2 { s16 u, v; };
struct C565 { u16 r : 5; u16 g : 6; u16 b : 5; };
struct VtxSet { S3 *positions; u16 *positionIndex; C565 *colours; u16 *colourIndex; S2 *uv; u16 *uvIndex; u8 x18[4]; };
struct Mat { void *x0; GXTexObj *x4; char p8[0xc]; };
struct ListDesc { void *list; u32 size; };
struct Mesh { union { void *raw; ListDesc *desc; }; int x4; void *x8; };
struct Record { u32 x0; char p4[6]; u16 xa; char pc[4]; };

extern Mat D_803662e4[];
extern GXTexObj D_803669c4[];
extern void *D_80443e80[64][64];
extern VtxSet *sda_m7428;
extern int sda_m7424;
extern ListDesc *sda_m7420;
extern u8 *sda_m7418;

extern "C" {
void TerrainPatches_BuildDisplayList(u32 a, u32 b);
void DCFlushRange(void *addr, u32 nBytes);
void StaticModel_BuildDisplayList(Mesh *m, const char *data, int materialBase, Record *r);
}

static inline void swap16(u16 *p)
{
    *p = ((*p & 0xff) << 8) | ((*p & 0xff00) >> 8);
}

static inline u16 read16(void *v)
{
    u16 *p = (u16 *)v;
    swap16(p);
    return *p;
}

static inline u32 elemSize(u16 bits, u32 direct)
{
    return bits ? bits >> 3 : direct;
}

void StaticModel_BuildDisplayList(Mesh *m, const char *data, int materialBase, Record *r)
{
    m->x4 = materialBase + r->xa;
    u16 *p = (u16 *)(data + r->x0);
    swap16(p);
    switch (*p++) {
    case 0: {
        u32 a = read16(&p[0]);
        u32 b = read16(&p[1]);
        TerrainPatches_BuildDisplayList(b, a);
        m->raw = D_80443e80[(u16)a][(u16)b];
        break;
    }
    case 1:
        p++; // fall through
    case 2:
    case 3:
    case 4:
    case 5:
    case 6: {
        GXTexObj *t = D_803662e4[m->x4].x4;
        VtxSet *v;
        if (t == 0) v = &sda_m7428[sda_m7424 - 1];
        else v = &sda_m7428[(t - D_803669c4) - 4];
        S3 *pos = v->positions;
        u16 *posIdx = v->positionIndex;
        C565 *col = v->colours;
        u16 *colIdx = v->colourIndex;
        S2 *uv = v->uv;
        u16 *uvIdx = v->uvIndex;
        swap16(&p[0]);
        u16 strips = p[0];
        swap16(&p[1]);
        u16 verts = p[1];
        swap16(&p[2]);
        u16 posBits = p[2];
        swap16(&p[3]);
        u16 colBits = p[3];
        swap16(&p[4]);
        u16 uvBits = p[4];
        p += 5;
        u32 uvSize = elemSize(uvBits, sizeof(S2));
        u32 posSize = elemSize(posBits, sizeof(S3));
        u32 colSize = elemSize(colBits, sizeof(C565));
        u32 size = (strips * 3 + (verts + strips * 2) * (posSize + uvSize + colSize) + 0x20) & ~0x1f;
        void *list = sda_m7418;
        sda_m7418 = (u8 *)list + size;
        GXBeginDisplayList(list, size + 0x20);
        GXResetWriteGatherPipe();
        for (int i = 0; i < strips; i++) {
            u16 n = 0;
            u16 *q = p;
            while (read16(q) != 0xffff) {
                n++;
                q++;
            }
            GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, n);
            for (int j = 0; j < n; j++) {
                switch (posBits) {
                case 0: {
                    S3 *s = &pos[posIdx[p[j]]];
                    GXPosition3s16(s->x, s->y, s->z);
                    break;
                }
                case 8: GXPosition1x8(posIdx[p[j]]); break;
                case 16: GXPosition1x16(posIdx[p[j]]); break;
                }
                switch (colBits) {
                case 0: {
                    C565 *c = &col[p[j]];
                    u8 red = c->r << 3;
                    u8 green = c->g << 2;
                    u8 blue = c->b << 3;
                    GXColor1u16((red << 8) | (green << 3) | (blue >> 3));
                    break;
                }
                case 8: GXColor1x8(colIdx[p[j]]); break;
                case 16: GXColor1x16(colIdx[p[j]]); break;
                }
                switch (uvBits) {
                case 0: {
                    S2 *s = &uv[uvIdx[p[j]]];
                    GXTexCoord2s16(s->u, s->v);
                    break;
                }
                case 8: GXTexCoord1x8(uvIdx[p[j]]); break;
                case 16: GXTexCoord1x16(uvIdx[p[j]]); break;
                }
            }
            p += n + 1;
        }
        GXEndDisplayList();
        DCFlushRange(list, size);
        m->desc = sda_m7420++;
        m->desc->list = list;
        m->desc->size = size;
        break;
    }
    }
}
