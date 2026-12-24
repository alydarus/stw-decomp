/* 80181718 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundGrid_Update */
//CPP
#include "match/ctx.h"

/* SoundGrid_Update: battlefield cell / crowd-cluster update.
 * - C++ with a real virtual call: the DOL loads the vtable into r12 (lwz r12,0xb0(r12) at 0x801820bc).
 * - NewArea(): the slot-allocation loop appears twice in the DOL; only the first copy calls SoundGrid_MergeArea and guards it with a
 *   null test of the neighbour cell address (beq at 0x80182668) = an inline pointer parameter passed as 0 at the second site.
 * - ResetCell(): the per-cell reset loop keeps its own counter and vector pointer. */
typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } BF8;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 x, y; } V2;
typedef struct {
    BF8 f; char p1[3]; f32 x4; f32 x8; f32 xc, x10, x14, x18; u8 x1c; char p1d[3]; f32 x20, x24;
    char p28[0x40 - 0x28]; f32 x40, x44; int x48; u8 x4c, x4d, x4e, x4f; u8 x50; char p51[3];
} A;
typedef struct {
    BF8 f; char p1[3]; f32 x4, x8, xc, x10; f32 x14, x18; int x1c; f32 x20; int x24; u8 x28; char p29[3];
} B;
typedef struct {
    u8 has[5]; u8 slot[5]; char pa[2]; f32 cnt[5]; V4 sum[5]; V2 g[5]; u8 t0[5], t1[5], t2[5], t3[5];
} Cell;
typedef struct { char p[0x34]; f32 x34; } Pt;
struct C;
typedef struct { void *x0; char p4[0x58]; f32 x5c; char p60[0x18]; struct C *x78; char p7c[6]; u16 x82; u32 x84; } Obj;
typedef struct C { u32 x0; Pt *x4; BF8 f8; char p9[3]; Obj **xc; } C;
typedef struct {
    int x0, x4, x8, xc, x10, x14, x18; f32 x1c, x20; int x24; u32 x28; u32 x2c; f32 x30; V2 off[4];
    u32 x54, x58, x5c, x60, x64, x68; u8 x6c, x6d; char p6e[2]; f32 tab[26]; f32 xd8, xdc; int xe0; char pe4[4];
    A a[20][5]; B b[6][5]; Cell g[9][9]; C c[6][5]; C d[6][5]; u32 e[30];
} W;
typedef struct { char p[0x3c]; BF8 x3c; char p3d[0x98 - 0x3d]; void *x98; } Q3;
typedef struct { char p[0x2c]; void *x2c; } Q2;
typedef struct { char p[0x104]; void *x104; char p108[0x11c - 0x108]; int x11c; } Ctl;
typedef struct Ent {
    char p0[0x14]; f32 x14, x18, x1c; char p20[0xc4 - 0x20]; int xc4; char pc8[0x1ac - 0xc8]; int x1ac;
    char p1b0[0x233 - 0x1b0]; BF8 x233; char p234[0x548 - 0x234]; Ctl *x548; char p54c[0x61c - 0x54c]; struct Ent *x61c;
} Ent;
typedef struct { char p[0x100]; Ent *head; char p104[0xc]; } WCell;
typedef struct { WCell c[40][40]; } World;
struct VObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void *fb0(); };
extern "C" {
extern u8 sda_m6cbd;
extern World *sda_m7538;
extern void *sda_m7708;
extern char D_8035b330[];
extern void memset(void *, int, int);
extern f32 fabsf_ptr(f32 *);
extern VObj *EntityManager_get_entity_mapped(char *, void *);
extern void *SoundTables_Pick(int, int);
extern void fn_801806ac(C *, void *);
extern void FxHandle_update(C *, V4 *);
extern void FxHandle_play(C *, V4 *);
extern void FxHandle_stop(C *);
extern void SoundGrid_MergeArea(Cell *, u32, Cell *, W *);
extern void SoundVoice_ApplyLevel(Obj *);
extern u8 fn_80264810(Obj *);
extern int __cvt_fp2unsigned(f32);
}
static inline u8 Valid(const C *c) {
    u8 r;
    if (!c->f8.b7) {
        r = 0;
    } else if (c->xc) {
        Obj *o = *c->xc;
        u32 x0;
        r = 0;
        x0 = c->x0;
        if (c == o->x78 && x0 == o->x84 && (o->x82 != 0 || (o->x0 != 0 && fn_80264810(o)))) r = 1;
    } else {
        r = 0;
    }
    return r;
}
/* start a map cell: empty counters, no slot, grid position x/z */
static inline void ResetCell(Cell *cl, u32 x, u32 z) {
    u32 j;
    V4 *sp;
    for (j = 0; j < 5; j++) {
        cl->cnt[j] = 0.0f;
        cl->slot[j] = 0xff;
        cl->has[j] = 0;
        sp = &cl->sum[j];
        sp->z = 0.0f;
        sp->y = 0.0f;
        sp->x = 0.0f;
        cl->g[j].x = (f32)x;
        cl->g[j].y = (f32)z;
        cl->t0[j] = 0;
        cl->t1[j] = 0;
        cl->t2[j] = 0;
        cl->t3[j] = 0;
    }
}
static inline void Attach(C *c, B *b, V4 *v, u32 *pe) {
    fn_801806ac(c, SoundTables_Pick(b->x1c, 0));
    FxHandle_play(c, v);
    if (c->xc) {
        Obj *o = *c->xc;
        o->x5c = 0.0f;
        SoundVoice_ApplyLevel(o);
    }
    *pe = b->x1c;
}
static inline void NewArea(W *w, Cell *cl, u32 j, Cell *nb) {
    int r;
    for (r = 0; r < 20; r++) {
        A *a = &w->a[r][j];
        if (!a->f.b7) {
            u32 ix, iz;
            a->f.b7 = 1;
            a->x20 = (f32)(u32)(__cvt_fp2unsigned(cl->g[j].x) - w->x54);
            a->x24 = (f32)(u32)(__cvt_fp2unsigned(cl->g[j].y) - w->x58);
            a->x1c = 1;
            a->x4 = cl->cnt[j];
            a->x4e = cl->t1[j];
            a->x4f = cl->t2[j];
            a->x4c = cl->t0[j];
            a->x4d = cl->t3[j];
            a->xc = cl->sum[j].x;
            a->x10 = cl->sum[j].y;
            a->x14 = cl->sum[j].z;
            a->x18 = cl->sum[j].w;
            ix = (int)(320.0f + a->xc);
            iz = (int)(320.0f + a->x14);
            ix >>= 4;
            iz >>= 4;
            a->x40 = (f32)ix;
            a->x44 = (f32)iz;
            cl->slot[j] = r;
            if (nb) SoundGrid_MergeArea(cl, j, nb, w);
            break;
        }
    }
}
extern "C" void SoundGrid_Update(W *w, f32 *pos) {
    int found;
    B *bb;
    u32 j;
    int m;
    A *a;
    int i;
    f32 t1, t2;
    V4 v;
    int sel[6][5];
    u32 x, z, px, pz;
    u32 k;
    int n, cnt;
    C *c;
    if (sda_m6cbd != 0 && w->x0 != 0) {
    cnt = 0;
    n = w->xc;
    px = (u32)(int)(320.0f + pos[0]) >> 4;
    pz = (u32)(int)(320.0f + pos[2]) >> 4;
    if (w->x6c) {
        x = w->x64 = w->x54 = px - (w->x4 - w->x10);
        z = w->x68 = w->x58 = pz - (w->x8 - w->x14);
        w->x5c = px + (w->x4 - w->x10);
        w->x60 = pz + (w->x8 - w->x14);
        memset(w->a, 0, 0x20d0);
        w->x6c = 0;
    } else {
        x = w->x64;
        z = w->x68;
    }
    if (w->x6d) {
        w->x6c = 1;
        memset(sel, -1, 0x78);
        {
        B *b;
        int r;
        u32 j;
        int best;
        int m;
        int i;
        b = w->b[0];
        for (j = 0; j < 5; j++) {
            for (r = 0; r < n; r++) {
                b->f.b7 = 0;
                b++;
            }
        }
        for (i = 0; i < 20; i++) {
            for (j = 0; j < 5; j++) {
                A *e = &w->a[i][j];
                if (e->f.b7 && e->x4 >= w->x1c) {
                    u32 c4e = e->x4e;
                    int code = 0x82;
                    u8 lv = 1;
                    u32 c4d = e->x4d;
                    u32 c4c = e->x4c;
                    u32 c4f = e->x4f;
                    
                    if (c4f > c4e && c4f > c4c) {
                        switch (j) {
                        case 2: code = 0x8e; break;
                        case 1: code = 0x90; break;
                        case 0: code = 0x8c; break;
                        case 4: code = 0x98; break;
                        }
                    } else if (c4e > c4c && c4e > c4f) {
                        switch (j) {
                        case 2:
                        default: code = 0x88; break;
                        case 1: code = 0x8a; break;
                        case 0: code = 0x86; break;
                        case 4: code = 0x98; break;
                        }
                    } else {
                        switch (j) {
                        case 2: code = 0x82; break;
                        case 1: code = 0x84; break;
                        case 0: code = 0x80; break;
                        case 3: code = 0x92; break;
                        case 4:
                            if (c4f + c4e > c4d && c4f + c4e > c4c) code = 0x98;
                            else if (c4d > c4f && c4d > c4c) code = 0x96;
                            else code = 0x94;
                            break;
                        }
                    }
                    if (e->x4 >= w->x20) {
                        lv = 2;
                        code++;
                    }
                    e->x8 = w->tab[code - 0x80];
                    e->x48 = code;
                    e->x50 = lv;
                    best = -1;
                    for (m = 0; m < n; m++) {
                        int s = sel[m][j];
                        if (s == -1) {
                            best = m;
                            break;
                        }
                        if (e->x8 > w->a[s][j].x8) best = m;
                    }
                    if (best >= 0) sel[best][j] = i;
                }
            }
        }
        }
        for (k = 0; k < 3; k++) {
            for (i = 0; i < n; i++) {
                for (j = 0; j < 5; j++) {
                    int s = sel[i][j];
                    if (s != -1) {
                        a = &w->a[s][j];
                        found = -1;
                        for (m = 0; m < n; m++) {
                            bb = &w->b[m][j];
                            c = &w->c[m][j];
                            if (!bb->f.b7) {
                                switch (k) {
                                case 0: {
                                    u8 eq = 0;
                                    if (bb->x14 == a->x40 && bb->x18 == a->x44) eq = 1;
                                    if (eq) found = m;
                                    break;
                                }
                                case 1:
                                    t1 = bb->x14 - a->x40;
                                    if (fabsf_ptr(&t1) <= 1.0f) {
                                        t2 = bb->x18 - a->x44;
                                        if (fabsf_ptr(&t2) <= 1.0f && bb->x24 == 0) found = m;
                                    }
                                    break;
                                case 2:
                                    if (bb->x24 == 0) found = m;
                                    break;
                                }
                                if (found >= 0) {
                                    if (k == 0) {
                                        bb->f.b6 = 0;
                                        bb->x4 = a->xc;
                                        bb->x8 = a->x10;
                                        bb->xc = a->x14;
                                        bb->x10 = a->x18;
                                        if (bb->x24 == 0) {
                                            bb->x1c = a->x48;
                                            bb->x24 = w->xe0;
                                        }
                                        bb->x20 = a->x8;
                                        bb->x14 = a->x40;
                                        bb->x18 = a->x44;
                                        bb->f.b7 = 1;
                                    } else {
                                        f32 dx = bb->x4 - a->xc;
                                        f32 dy = bb->x8 - a->x10;
                                        f32 dz = bb->xc - a->x14;
                                        if (dx * dx + dy * dy + dz * dz < w->x30 || c->xc == 0) {
                                            bb->f.b6 = 0;
                                            bb->x4 = a->xc;
                                            bb->x8 = a->x10;
                                            bb->xc = a->x14;
                                            bb->x10 = a->x18;
                                            bb->x28 = a->x50;
                                            bb->x1c = a->x48;
                                            bb->x20 = a->x8;
                                            bb->x14 = a->x40;
                                            bb->x18 = a->x44;
                                            bb->x24 = w->xe0;
                                            bb->f.b7 = 1;
                                        } else {
                                            bb->f.b6 = 1;
                                            bb->f.b7 = 0;
                                        }
                                    }
                                    sel[i][j] = -1;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        {
        B *b;
        u32 j;
        int r;
        b = w->b[0];
        for (j = 0; j < 5; j++) {
            for (r = 0; r < n; r++) {
                if (!b->f.b7 && b->x24 != 0) b->f.b7 = 1;
                b++;
            }
        }
        }
    }
    if (w->x6d == 0) {
        while (cnt != w->x28) {
                if (x < 40 && z < 40) {
                    u32 q;
                    u32 gx;
                    Cell *cl;
                    u32 gz;
                    u32 kk;
                    Ent *e;
                    gx = x - w->x54;
                    gz = z - w->x58;
                    cl = &w->g[gx][gz];
                    kk = 0;
                    ResetCell(cl, x, z);
                    e = sda_m7538->c[x][z].head;
                    while (e) {
                        if (!e->x233.b4) {
                            int ty = e->xc4;
                            u8 f18 = 0, f21 = 0, f22 = 0;
                            switch (ty) {
                            case 0x17: case 0x18: case 0x21: case 0x22: case 0x4a: case 0x4b:
                                if (e->x1ac == 0x16) {
                                    cl->cnt[3] += 1.0f;
                                    cl->has[3] = 1;
                                    cl->sum[3].x = cl->sum[3].x + e->x14;
                                    cl->sum[3].y = cl->sum[3].y + e->x18;
                                    cl->sum[3].z = cl->sum[3].z + e->x1c;
                                    cl->t0[3]++;
                                }
                                break;
                            default: {
                                Ctl *ct;
                                int kd;
                                switch (ty) {
                                case 0x14: case 0x28: f18 = 1; break;
                                case 0x15: f21 = 1; break;
                                case 0xd: case 0x23: case 0x24: case 0x46: case 0x47: f22 = 1; break;
                                }
                                ct = e->x548;
                                if (ct != 0 && ct->x11c == 1) {
                                    void *ow;
                                    Q3 *q = (Q3 *)ct->x104;
                                    if (q->x3c.b3) {
                                        if (q->x98) {
                                            VObj *vo = EntityManager_get_entity_mapped(D_8035b330, (void *)q->x98);
                                            ow = vo->fb0();
                                        } else {
                                            ow = 0;
                                        }
                                    } else {
                                        ow = ((Q2 *)q)->x2c;
                                    }
                                    if (ow != sda_m7708) {
                                        cl->cnt[0] += 1.0f;
                                        cl->has[0] = 1;
                                        cl->sum[0].x = cl->sum[0].x + e->x14;
                                        cl->sum[0].y = cl->sum[0].y + e->x18;
                                        cl->sum[0].z = cl->sum[0].z + e->x1c;
                                        if (f18) cl->t1[0]++;
                                        else if (f21) cl->t2[0]++;
                                        else cl->t0[0]++;
                                    }
                                }
                                kd = e->x1ac;
                                if (kd >= 0x13 && kd <= 0x15) {
                                    cl->cnt[1] += 1.0f;
                                    cl->has[1] = 1;
                                    cl->sum[1].x = cl->sum[1].x + e->x14;
                                    cl->sum[1].y = cl->sum[1].y + e->x18;
                                    cl->sum[1].z = cl->sum[1].z + e->x1c;
                                    if (f18) cl->t1[1]++;
                                    else if (f21) cl->t2[1]++;
                                    else cl->t0[1]++;
                                } else if (kd == 0xb) {
                                    cl->cnt[2] += 1.0f;
                                    cl->has[2] = 1;
                                    cl->sum[2].x = cl->sum[2].x + e->x14;
                                    cl->sum[2].y = cl->sum[2].y + e->x18;
                                    cl->sum[2].z = cl->sum[2].z + e->x1c;
                                    if (f18) cl->t1[2]++;
                                    else if (f21) cl->t2[2]++;
                                    else cl->t0[2]++;
                                } else if ((kd >= 0xf5 && kd <= 0xff) || (kd >= 0x101 && kd <= 0x105)) {
                                    cl->cnt[4] += 1.0f;
                                    cl->has[4] = 1;
                                    cl->sum[4].x = cl->sum[4].x + e->x14;
                                    cl->sum[4].y = cl->sum[4].y + e->x18;
                                    cl->sum[4].z = cl->sum[4].z + e->x1c;
                                    if (!f22 && !f21 && !f18) cl->t0[4]++;
                                    else if (f22) cl->t3[4]++;
                                    else if (f21) cl->t2[4]++;
                                    else if (f18) cl->t1[4]++;
                                }
                                break;
                            }
                            }
                        }
                        kk++;
                        e = e->x61c;
                        if (kk >= w->x2c) break;
                    }
                    for (j = 0; j < 5; j++) {
                        if (cl->has[j]) {
                            f32 inv = 1.0f / cl->cnt[j];
                            cl->sum[j].x = cl->sum[j].x * inv;
                            cl->sum[j].y = cl->sum[j].y * inv;
                            cl->sum[j].z = cl->sum[j].z * inv;
                            for (q = 0; q < 4; q++) {
                                int nx = (int)(w->off[q].x + (f32)gx);
                                int nz = (int)(w->off[q].y + (f32)gz);
                                if (nx > 0 && ((nz < (int)gz && gz != 0) || nz == (int)gz)) {
                                    if (w->g[nx][nz].has[j]) {
                                        f32 dx, dy, dz;
                                        dy = cl->sum[j].y - w->g[nx][nz].sum[j].y;
                                        dz = cl->sum[j].z - w->g[nx][nz].sum[j].z;
                                        dx = cl->sum[j].x - w->g[nx][nz].sum[j].x;
                                        if (dx * dx + dy * dy + dz * dz <= w->x30) {
                                            if (cl->slot[j] != 0xff) {
                                                SoundGrid_MergeArea(cl, j, &w->g[nx][nz], w);
                                            } else {

                                                NewArea(w, cl, j, &w->g[nx][nz]);
                                            }
                                        }
                                    }
                                }
                            }
                            if (cl->slot[j] == 0xff) {

                                NewArea(w, cl, j, 0);
                            }
                        }
                    }
                }
                z++;
                cnt++;
                if (z > w->x60) {
                    x++;
                    z = w->x58;
                    if (x > w->x5c) {
                        w->x6d = 1;
                        break;
                    }
                }
        }
        w->x64 = x;
        w->x68 = z;
    } else {
        w->x6d = 0;
    }
    {
        B *b;
        u32 j;
        int i;
        C *c;
        C *d;
        u32 *pe;
        b = w->b[0];
        c = w->c[0];
        d = w->d[0];
        pe = w->e;
        for (i = 0; i < n; i++) {
            for (j = 0; j < 5; j++) {
                v.x = b->x4;
                v.y = b->x8;
                v.z = b->xc;
                v.w = b->x10;
                b->x24 = (b->x24 - 1 <= 0) ? 0 : --b->x24;
                if (b->f.b7) {
                    if (!Valid(c)) {
                        Attach(c, b, &v, pe);
                    } else if (b->x1c != *pe) {
                        if (!Valid(d)) {
                            if (Valid(c)) {
                                d->x0 = c->x0;
                                d->x4 = c->x4;
                                d->f8 = c->f8;
                                d->xc = c->xc;
                                if (d->xc) (*d->xc)->x78 = d;
                                Attach(c, b, &v, pe);
                            }
                        }
                    }
                    if (c->xc) {
                        Obj *o = *c->xc;
                        f32 cur = o->x5c;
                        f32 mx = c->x4->x34;
                        f32 nv = cur;
                        if (cur < mx) {
                            nv = cur + mx / w->xd8;
                            if (nv > mx) nv = mx;
                        } else if (cur > mx) {
                            nv = cur - mx / w->xdc;
                            if (nv < mx) nv = mx;
                        }
                        o->x5c = nv;
                        SoundVoice_ApplyLevel(o);
                        FxHandle_update(c, &v);
                    }
                    if (d->xc) {
                        Obj *o = *d->xc;
                        f32 t = o->x5c - d->x4->x34 / w->xdc;
                        if (t > 0.0f) {
                            o->x5c = t;
                            SoundVoice_ApplyLevel(o);
                            FxHandle_update(d, &v);
                        } else {
                            o->x5c = 0.0f;
                            SoundVoice_ApplyLevel(o);
                            FxHandle_stop(d);
                        }
                    }
                } else {
                    if (c->xc) {
                        Obj *o = *c->xc;
                        f32 t = o->x5c - c->x4->x34 / w->xdc;
                        if (t <= 0.0f) {
                            o->x5c = 0.0f;
                            SoundVoice_ApplyLevel(o);
                            FxHandle_stop(c);
                            *pe = 0;
                            b->x14 = b->x18 = -10000.0f;
                            b->x24 = 0;
                        } else {
                            o->x5c = t;
                            SoundVoice_ApplyLevel(o);
                            FxHandle_update(c, &v);
                        }
                    }
                    if (d->xc) {
                        Obj *o = *d->xc;
                        f32 t = o->x5c - d->x4->x34 / w->xdc;
                        if (t <= 0.0f) {
                            o->x5c = 0.0f;
                            SoundVoice_ApplyLevel(o);
                            FxHandle_stop(d);
                            *pe = 0;
                        } else {
                            o->x5c = t;
                            SoundVoice_ApplyLevel(o);
                            FxHandle_update(d, &v);
                        }
                    }
                }
                b++;
                c++;
                d++;
                pe++;
            }
        }
    }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ctl, AT(Ctl, x104, Shared_CombatManager, navigator) && AT(Ctl, x11c, Shared_CombatManager, melee_flag));
SAME_LAYOUT(Ent, AT(Ent, x14, Shared_Character, pos.x) && AT(Ent, x18, Shared_Character, pos.y) && AT(Ent, x1c, Shared_Character, pos.z) &&
    AT(Ent, xc4, Shared_Character, char_type) && AT(Ent, x1ac, Shared_Character, anim.clip_id) && AT(Ent, x233, Shared_Character, flags233) &&
    AT(Ent, x548, Shared_Character, combat_mgr) && AT(Ent, x61c, Shared_Character, link.next));
