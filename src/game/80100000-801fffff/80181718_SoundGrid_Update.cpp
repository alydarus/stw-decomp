/* 80181718 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundGrid_Update */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* SoundGrid_Update: battlefield cell / crowd-cluster update.
 * - C++ with a real virtual call: the DOL loads the vtable into r12 (lwz r12,0xb0(r12) at 0x801820bc).
 * - NewArea(): the slot-allocation loop appears twice in the DOL; only the first copy calls SoundGrid_MergeArea and guards it with a
 *   null test of the neighbour cell address (beq at 0x80182668) = an inline pointer parameter passed as 0 at the second site.
 * - ResetCell(): the per-cell reset loop keeps its own counter and vector pointer. */
/* Names: the settings are read by 80182ed8 (SOUND_GRID in MISC.TXT); the numbers 0x80 to 0x99 are the events GROUP_FIGHTING_SMALL
 * to GROUP_UNDEAD_TAUNTING_MEDIUM of the table 80324238, in pairs small / medium, and give the five activities and the kinds of
 * characters; the voice and the sound definition are named as in FxHandle_play 80180b20 and SoundDef3D_Init 8018027c. */
typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } BF8;
typedef struct { f32 x, y; } V2;
/* the five activities, index j everywhere: 0 fighting, 1 charging, 2 marching, 3 panicking, 4 taunting */
/* a group of characters with the same activity in neighbouring cells */
typedef struct {
    BF8 f; char p1[3]; f32 count; f32 priority; f32 x, y, z, w; u8 cells; char p1d[3]; f32 cell_x, cell_z;    /* its first cell */
    char p28[0x40 - 0x28]; f32 grid_x, grid_z; int event; u8 humans, barbarians, skeletons, undead; u8 size; char p51[3];
} Group;
/* a place where the sound of a group is played */
typedef struct {
    BF8 f; char p1[3]; f32 x, y, z, w; f32 grid_x, grid_z; int event; f32 priority; int time_left; u8 size; char p29[3];
} Source;
typedef struct {
    u8 has[5]; u8 group[5]; char pa[2]; f32 cnt[5]; V4 sum[5]; V2 g[5]; u8 humans[5], skeletons[5], undead[5], barbarians[5];
} GridCell;
typedef struct { char p[0x34]; f32 volume; } SoundDef3D;
struct C;
typedef struct { void *ax; char p4[0x58]; f32 volume; char p60[0x18]; struct C *owner; char p7c[6]; u16 delay; void *sample; } Voice;
typedef struct C { void *sample; SoundDef3D *def; BF8 f8; char p9[3]; Voice **channel; } C;    /* a sound handle */
typedef struct {
    int enabled, width, height, nodes, half_width, half_height, x18; f32 small_threshold, medium_threshold; int x24; u32 cells_per_update; u32 max_characters;
    f32 merge_distance_sq; V2 neighbour[4];
    u32 min_x, min_z, max_x, max_z, next_x, next_z; u8 restart, complete; char p6e[2]; f32 event_priority[26]; f32 fade_in, fade_out; int duration; char pe4[4];
    Group a[20][5]; Source b[6][5]; GridCell g[9][9]; C c[6][5]; C fading[6][5]; u32 playing[30];
} W;
/* the part of the target module that is read here, names as in match/target_module.h */
struct TargetModule { char p[0x2c]; Character *target; char p30[0x3c - 0x30]; BF8 order_flags; char p3d[0x98 - 0x3d]; void *wantedId; };
typedef struct { char p[0x100]; Character *head; char p104[0xc]; } WCell;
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
extern void SoundGrid_MergeArea(GridCell *, u32, GridCell *, W *);
extern void SoundVoice_ApplyLevel(Voice *);
extern u8 fn_80264810(Voice *);
extern int __cvt_fp2unsigned(f32);
}
static inline u8 Valid(const C *c) {
    u8 r;
    if (!c->f8.b7) {
        r = 0;
    } else if (c->channel) {
        Voice *o = *c->channel;
        void *sample;
        r = 0;
        sample = c->sample;
        if (c == o->owner && sample == o->sample && (o->delay != 0 || (o->ax != 0 && fn_80264810(o)))) r = 1;
    } else {
        r = 0;
    }
    return r;
}
/* start a map cell: empty counters, no slot, grid position x/z */
static inline void ResetCell(GridCell *cl, u32 x, u32 z) {
    u32 j;
    V4 *sp;
    for (j = 0; j < 5; j++) {
        cl->cnt[j] = 0.0f;
        cl->group[j] = 0xff;
        cl->has[j] = 0;
        sp = &cl->sum[j];
        sp->z = 0.0f;
        sp->y = 0.0f;
        sp->x = 0.0f;
        cl->g[j].x = (f32)x;
        cl->g[j].y = (f32)z;
        cl->humans[j] = 0;
        cl->skeletons[j] = 0;
        cl->undead[j] = 0;
        cl->barbarians[j] = 0;
    }
}
static inline void Attach(C *c, Source *b, V4 *v, u32 *pe) {
    fn_801806ac(c, SoundTables_Pick(b->event, 0));
    FxHandle_play(c, v);
    if (c->channel) {
        Voice *o = *c->channel;
        o->volume = 0.0f;
        SoundVoice_ApplyLevel(o);
    }
    *pe = b->event;
}
static inline void NewArea(W *w, GridCell *cl, u32 j, GridCell *nb) {
    int r;
    for (r = 0; r < 20; r++) {
        Group *a = &w->a[r][j];
        if (!a->f.b7) {
            u32 ix, iz;
            a->f.b7 = 1;
            a->cell_x = (f32)(u32)(__cvt_fp2unsigned(cl->g[j].x) - w->min_x);
            a->cell_z = (f32)(u32)(__cvt_fp2unsigned(cl->g[j].y) - w->min_z);
            a->cells = 1;
            a->count = cl->cnt[j];
            a->skeletons = cl->skeletons[j];
            a->undead = cl->undead[j];
            a->humans = cl->humans[j];
            a->barbarians = cl->barbarians[j];
            a->x = cl->sum[j].x;
            a->y = cl->sum[j].y;
            a->z = cl->sum[j].z;
            a->w = cl->sum[j].w;
            ix = (int)(320.0f + a->x);
            iz = (int)(320.0f + a->z);
            ix >>= 4;
            iz >>= 4;
            a->grid_x = (f32)ix;
            a->grid_z = (f32)iz;
            cl->group[j] = r;
            if (nb) SoundGrid_MergeArea(cl, j, nb, w);
            break;
        }
    }
}
extern "C" void SoundGrid_Update(W *w, f32 *pos) {
    int found;
    Source *bb;
    u32 j;
    int m;
    Group *a;
    int i;
    f32 t1, t2;
    V4 v;
    int sel[6][5];
    u32 x, z, px, pz;
    u32 k;
    int n, cnt;
    C *c;
    if (sda_m6cbd != 0 && w->enabled != 0) {
    cnt = 0;
    n = w->nodes;
    px = (u32)(int)(320.0f + pos[0]) >> 4;
    pz = (u32)(int)(320.0f + pos[2]) >> 4;
    if (w->restart) {
        x = w->next_x = w->min_x = px - (w->width - w->half_width);
        z = w->next_z = w->min_z = pz - (w->height - w->half_height);
        w->max_x = px + (w->width - w->half_width);
        w->max_z = pz + (w->height - w->half_height);
        memset(w->a, 0, 0x20d0);
        w->restart = 0;
    } else {
        x = w->next_x;
        z = w->next_z;
    }
    if (w->complete) {
        w->restart = 1;
        memset(sel, -1, 0x78);
        {
        Source *b;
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
                Group *e = &w->a[i][j];
                if (e->f.b7 && e->count >= w->small_threshold) {
                    u32 c4e = e->skeletons;
                    int code = 0x82;
                    u8 lv = 1;
                    u32 c4d = e->barbarians;
                    u32 c4c = e->humans;
                    u32 c4f = e->undead;
                    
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
                    if (e->count >= w->medium_threshold) {
                        lv = 2;
                        code++;
                    }
                    e->priority = w->event_priority[code - 0x80];
                    e->event = code;
                    e->size = lv;
                    best = -1;
                    for (m = 0; m < n; m++) {
                        int s = sel[m][j];
                        if (s == -1) {
                            best = m;
                            break;
                        }
                        if (e->priority > w->a[s][j].priority) best = m;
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
                                    if (bb->grid_x == a->grid_x && bb->grid_z == a->grid_z) eq = 1;
                                    if (eq) found = m;
                                    break;
                                }
                                case 1:
                                    t1 = bb->grid_x - a->grid_x;
                                    if (fabsf_ptr(&t1) <= 1.0f) {
                                        t2 = bb->grid_z - a->grid_z;
                                        if (fabsf_ptr(&t2) <= 1.0f && bb->time_left == 0) found = m;
                                    }
                                    break;
                                case 2:
                                    if (bb->time_left == 0) found = m;
                                    break;
                                }
                                if (found >= 0) {
                                    if (k == 0) {
                                        bb->f.b6 = 0;
                                        bb->x = a->x;
                                        bb->y = a->y;
                                        bb->z = a->z;
                                        bb->w = a->w;
                                        if (bb->time_left == 0) {
                                            bb->event = a->event;
                                            bb->time_left = w->duration;
                                        }
                                        bb->priority = a->priority;
                                        bb->grid_x = a->grid_x;
                                        bb->grid_z = a->grid_z;
                                        bb->f.b7 = 1;
                                    } else {
                                        f32 dx = bb->x - a->x;
                                        f32 dy = bb->y - a->y;
                                        f32 dz = bb->z - a->z;
                                        if (dx * dx + dy * dy + dz * dz < w->merge_distance_sq || c->channel == 0) {
                                            bb->f.b6 = 0;
                                            bb->x = a->x;
                                            bb->y = a->y;
                                            bb->z = a->z;
                                            bb->w = a->w;
                                            bb->size = a->size;
                                            bb->event = a->event;
                                            bb->priority = a->priority;
                                            bb->grid_x = a->grid_x;
                                            bb->grid_z = a->grid_z;
                                            bb->time_left = w->duration;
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
        Source *b;
        u32 j;
        int r;
        b = w->b[0];
        for (j = 0; j < 5; j++) {
            for (r = 0; r < n; r++) {
                if (!b->f.b7 && b->time_left != 0) b->f.b7 = 1;
                b++;
            }
        }
        }
    }
    if (w->complete == 0) {
        while (cnt != w->cells_per_update) {
                if (x < 40 && z < 40) {
                    u32 q;
                    u32 gx;
                    GridCell *cl;
                    u32 gz;
                    u32 kk;
                    Character *e;
                    gx = x - w->min_x;
                    gz = z - w->min_z;
                    cl = &w->g[gx][gz];
                    kk = 0;
                    ResetCell(cl, x, z);
                    e = sda_m7538->c[x][z].head;
                    while (e) {
                        if (!e->flags233.b3) {
                            int ty = e->char_type;
                            u8 skeleton = 0, undead = 0, barbarian = 0;
                            switch (ty) {
                            case 0x17: case 0x18: case 0x21: case 0x22: case 0x4a: case 0x4b:
                                if (e->anim.clip_id == 0x16) {
                                    cl->cnt[3] += 1.0f;
                                    cl->has[3] = 1;
                                    cl->sum[3].x = cl->sum[3].x + e->pos.x;
                                    cl->sum[3].y = cl->sum[3].y + e->pos.y;
                                    cl->sum[3].z = cl->sum[3].z + e->pos.z;
                                    cl->humans[3]++;
                                }
                                break;
                            default: {
                                CombatManager *ct;
                                int kd;
                                switch (ty) {
                                case 0x14: case 0x28: skeleton = 1; break;
                                case 0x15: undead = 1; break;
                                case 0xd: case 0x23: case 0x24: case 0x46: case 0x47: barbarian = 1; break;
                                }
                                ct = e->combat_mgr;
                                if (ct != 0 && ct->melee_flag == 1) {
                                    void *ow;
                                    TargetModule *q = ct->navigator;
                                    if (q->order_flags.b3) {
                                        if (q->wantedId) {
                                            VObj *vo = EntityManager_get_entity_mapped(D_8035b330, q->wantedId);
                                            ow = vo->fb0();
                                        } else {
                                            ow = 0;
                                        }
                                    } else {
                                        ow = q->target;
                                    }
                                    if (ow != sda_m7708) {
                                        cl->cnt[0] += 1.0f;
                                        cl->has[0] = 1;
                                        cl->sum[0].x = cl->sum[0].x + e->pos.x;
                                        cl->sum[0].y = cl->sum[0].y + e->pos.y;
                                        cl->sum[0].z = cl->sum[0].z + e->pos.z;
                                        if (skeleton) cl->skeletons[0]++;
                                        else if (undead) cl->undead[0]++;
                                        else cl->humans[0]++;
                                    }
                                }
                                kd = e->anim.clip_id;
                                if (kd >= 0x13 && kd <= 0x15) {
                                    cl->cnt[1] += 1.0f;
                                    cl->has[1] = 1;
                                    cl->sum[1].x = cl->sum[1].x + e->pos.x;
                                    cl->sum[1].y = cl->sum[1].y + e->pos.y;
                                    cl->sum[1].z = cl->sum[1].z + e->pos.z;
                                    if (skeleton) cl->skeletons[1]++;
                                    else if (undead) cl->undead[1]++;
                                    else cl->humans[1]++;
                                } else if (kd == 0xb) {
                                    cl->cnt[2] += 1.0f;
                                    cl->has[2] = 1;
                                    cl->sum[2].x = cl->sum[2].x + e->pos.x;
                                    cl->sum[2].y = cl->sum[2].y + e->pos.y;
                                    cl->sum[2].z = cl->sum[2].z + e->pos.z;
                                    if (skeleton) cl->skeletons[2]++;
                                    else if (undead) cl->undead[2]++;
                                    else cl->humans[2]++;
                                } else if ((kd >= 0xf5 && kd <= 0xff) || (kd >= 0x101 && kd <= 0x105)) {
                                    cl->cnt[4] += 1.0f;
                                    cl->has[4] = 1;
                                    cl->sum[4].x = cl->sum[4].x + e->pos.x;
                                    cl->sum[4].y = cl->sum[4].y + e->pos.y;
                                    cl->sum[4].z = cl->sum[4].z + e->pos.z;
                                    if (!barbarian && !undead && !skeleton) cl->humans[4]++;
                                    else if (barbarian) cl->barbarians[4]++;
                                    else if (undead) cl->undead[4]++;
                                    else if (skeleton) cl->skeletons[4]++;
                                }
                                break;
                            }
                            }
                        }
                        kk++;
                        e = e->link.next;
                        if (kk >= w->max_characters) break;
                    }
                    for (j = 0; j < 5; j++) {
                        if (cl->has[j]) {
                            f32 inv = 1.0f / cl->cnt[j];
                            cl->sum[j].x = cl->sum[j].x * inv;
                            cl->sum[j].y = cl->sum[j].y * inv;
                            cl->sum[j].z = cl->sum[j].z * inv;
                            for (q = 0; q < 4; q++) {
                                int nx = (int)(w->neighbour[q].x + (f32)gx);
                                int nz = (int)(w->neighbour[q].y + (f32)gz);
                                if (nx > 0 && ((nz < (int)gz && gz != 0) || nz == (int)gz)) {
                                    if (w->g[nx][nz].has[j]) {
                                        f32 dx, dy, dz;
                                        dy = cl->sum[j].y - w->g[nx][nz].sum[j].y;
                                        dz = cl->sum[j].z - w->g[nx][nz].sum[j].z;
                                        dx = cl->sum[j].x - w->g[nx][nz].sum[j].x;
                                        if (dx * dx + dy * dy + dz * dz <= w->merge_distance_sq) {
                                            if (cl->group[j] != 0xff) {
                                                SoundGrid_MergeArea(cl, j, &w->g[nx][nz], w);
                                            } else {

                                                NewArea(w, cl, j, &w->g[nx][nz]);
                                            }
                                        }
                                    }
                                }
                            }
                            if (cl->group[j] == 0xff) {

                                NewArea(w, cl, j, 0);
                            }
                        }
                    }
                }
                z++;
                cnt++;
                if (z > w->max_z) {
                    x++;
                    z = w->min_z;
                    if (x > w->max_x) {
                        w->complete = 1;
                        break;
                    }
                }
        }
        w->next_x = x;
        w->next_z = z;
    } else {
        w->complete = 0;
    }
    {
        Source *b;
        u32 j;
        int i;
        C *c;
        C *d;
        u32 *pe;
        b = w->b[0];
        c = w->c[0];
        d = w->fading[0];
        pe = w->playing;
        for (i = 0; i < n; i++) {
            for (j = 0; j < 5; j++) {
                v.x = b->x;
                v.y = b->y;
                v.z = b->z;
                v.w = b->w;
                b->time_left = (b->time_left - 1 <= 0) ? 0 : --b->time_left;
                if (b->f.b7) {
                    if (!Valid(c)) {
                        Attach(c, b, &v, pe);
                    } else if (b->event != *pe) {
                        if (!Valid(d)) {
                            if (Valid(c)) {
                                d->sample = c->sample;
                                d->def = c->def;
                                d->f8 = c->f8;
                                d->channel = c->channel;
                                if (d->channel) (*d->channel)->owner = d;
                                Attach(c, b, &v, pe);
                            }
                        }
                    }
                    if (c->channel) {
                        Voice *o = *c->channel;
                        f32 cur = o->volume;
                        f32 mx = c->def->volume;
                        f32 nv = cur;
                        if (cur < mx) {
                            nv = cur + mx / w->fade_in;
                            if (nv > mx) nv = mx;
                        } else if (cur > mx) {
                            nv = cur - mx / w->fade_out;
                            if (nv < mx) nv = mx;
                        }
                        o->volume = nv;
                        SoundVoice_ApplyLevel(o);
                        FxHandle_update(c, &v);
                    }
                    if (d->channel) {
                        Voice *o = *d->channel;
                        f32 t = o->volume - d->def->volume / w->fade_out;
                        if (t > 0.0f) {
                            o->volume = t;
                            SoundVoice_ApplyLevel(o);
                            FxHandle_update(d, &v);
                        } else {
                            o->volume = 0.0f;
                            SoundVoice_ApplyLevel(o);
                            FxHandle_stop(d);
                        }
                    }
                } else {
                    if (c->channel) {
                        Voice *o = *c->channel;
                        f32 t = o->volume - c->def->volume / w->fade_out;
                        if (t <= 0.0f) {
                            o->volume = 0.0f;
                            SoundVoice_ApplyLevel(o);
                            FxHandle_stop(c);
                            *pe = 0;
                            b->grid_x = b->grid_z = -10000.0f;
                            b->time_left = 0;
                        } else {
                            o->volume = t;
                            SoundVoice_ApplyLevel(o);
                            FxHandle_update(c, &v);
                        }
                    }
                    if (d->channel) {
                        Voice *o = *d->channel;
                        f32 t = o->volume - d->def->volume / w->fade_out;
                        if (t <= 0.0f) {
                            o->volume = 0.0f;
                            SoundVoice_ApplyLevel(o);
                            FxHandle_stop(d);
                            *pe = 0;
                        } else {
                            o->volume = t;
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
