/* 8017a408 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_Think */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
/* stop(): the DOL forms each handle address as object + 4*i first, then loads with lwzu 0x120 (add r4, r25, r27 at 0x8017a5a8,
   lwzu at 0x8017a5ac), which is the int-pointer walk kept below. The object handed to stop() sits in its own register
   (lwzx r25 at 0x8017a53c; add r24, r0, r27 at 0x8017a704), hence the local e at both call sites. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct E {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void touch(struct E *p);
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual struct V3 *pos();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void tick();
    char p4[0x14 - 4]; u8 parts; char p15[3]; int type; char p1c[0xb0 - 0x1c]; u8 is_orb; char pb1[0x120 - 0xb1]; int effect[3];
    char p12c[0x13c - 0x12c];
};
struct O { char p[0x20]; E **placed; u32 placed_count; E *dynamic; u32 dynamic_count; char p30[0x44 - 0x30]; u32 live_count; };
extern "C" {
extern E *sda_m7708;
extern char *sda_m69c0;
extern void *sda_m6a54;
extern u8 Entity_is_enabled_with_parents(E *);
extern f32 fabsf_ptr(f32 *);
extern void HighlightMarkers_Stop(void *, int *);
extern void SpriteEffectsManager_RemoveEffect(void *, int *);
extern void PickupManager_SpawnQueued(O *);
extern void PickupManager_FreeSlot(O *, u32);
}
static inline int ok(int *h) { return *h != -1; }
static inline void stop(E *e) {
    if (e->parts) {
        switch (e->type) {
        case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59:
            if (e->effect[0] != -1) HighlightMarkers_Stop(sda_m69c0 + 0x1d8, &e->effect[0]);
            break;
        default:
            if (e->is_orb) {
                int i;
                for (i = 0; i < 3; i++) {
                    int *s = (int *)e + i;
                    if (*(s += 0x48) != -1) SpriteEffectsManager_RemoveEffect(sda_m6a54, s);
                }
            }
            break;
        }
    }
}
extern "C" void Think__13PickupManagerFv(O *o) {
    V3 d;
    f32 a, b, c, t;
    V3 *pd = &d;
    f32 px, py, pz;
    u32 i;
    E *pl = sda_m7708;
    px = ((Character *)pl)->pos.x;
    py = ((Character *)pl)->pos.y;
    pz = ((Character *)pl)->pos.z;
    /* first list: touch the player when within 1.3 on x and z and 3.0 on y */
    for (i = 0; i < o->placed_count; i++) {
        if (o->placed[i]) {
            if (Entity_is_enabled_with_parents(o->placed[i])) {
                o->placed[i]->tick();
                if (!o->placed[i]->is_orb) {
                    V3 *p = o->placed[i]->pos();
                    a = px - p->x;
                    if (fabsf_ptr(&a) <= 1.3f) {
                        b = pz - p->z;
                        if (fabsf_ptr(&b) <= 1.3f) {
                            c = py - p->y;
                            if (fabsf_ptr(&c) <= 3.0f) o->placed[i]->touch(sda_m7708);
                        }
                    }
                }
            } else {
                E *e = o->placed[i];
                stop(e);
            }
        }
    }
    PickupManager_SpawnQueued(o);
    /* second list: at most live_count live entries; a touch (radius 1.5 on x/z, 3.0 on y) removes the entry */
    {
        u32 n, lim, i;
        lim = o->live_count;
        n = 0;
        for (i = 0; i < o->dynamic_count; i++) {
            if (Entity_is_enabled_with_parents(&o->dynamic[i])) {
                n++;
                o->dynamic[i].tick();
                if (!Entity_is_enabled_with_parents(&o->dynamic[i])) {
                    PickupManager_FreeSlot(o, i);
                } else if (!o->dynamic[i].is_orb) {
                    V3 *p = o->dynamic[i].pos();
                    {
                        f32 dy, dz;
                        dz = pz - p->z;
                        f32 dx = px - p->x;
                        dy = py - p->y;
                        pd->x = dx;
                        pd->y = dy;
                        pd->z = dz;
                    }
                    if (pd->x * pd->x + pd->z * pd->z < 2.25f) {
                        t = pd->y;
                        if (fabsf_ptr(&t) < 3.0f) {
                            o->dynamic[i].touch(sda_m7708);
                            PickupManager_FreeSlot(o, i);
                        }
                    }
                }
                if (n >= lim) break;
            } else {
                E *e = &o->dynamic[i];
                stop(e);
            }
        }
    }
}
