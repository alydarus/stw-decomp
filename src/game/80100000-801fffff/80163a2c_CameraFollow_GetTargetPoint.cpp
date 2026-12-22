/* CameraFollow_GetTargetPoint @ 80163a2c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
typedef float f32; typedef unsigned char u8; typedef signed char s8; typedef unsigned int u32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 { f32 x, y, z, w; };
struct Npc { char pad0[0x14]; V4 p14; f32 x24; char pad28[0x50 - 0x28]; f32 x50; char pad54[0x236 - 0x54]; Bits flags236; char pad237[0x564 - 0x237]; u32 x564; char pad568[4]; Bits x56c; };
struct Prov { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
 virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
 virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
 virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V4 *v36(); };
struct Cam { char pad0[0x1c]; Prov *prov; Npc *tgt; f32 ox, oy, oz; char pad30[4]; int mode; };
struct Out { V4 p; f32 yaw; };
extern Npc *sda13_m7708;
extern s8 sda13_m6c5c;
extern f32 sda13_m6c60;
extern "C" double fn_802d17a8(f32);
extern "C" double fn_802d1d10(f32);
extern "C" void fn_80163a2c(const Cam *t, Out *o) {
    u8 ok;
    Npc *n;
    switch (t->mode) {
    case 1:
    case 2: {
        Npc *q = t->tgt;
        o->yaw = q->x50;
        o->p.x = q->p14.x;
        o->p.y = q->p14.y;
        o->p.z = q->p14.z;
        o->p.w = q->p14.w;
        break;
    }
    case 3: {
        V4 *v;
        o->yaw = 0.0f;
        v = t->prov->v36();
        o->p.x = v->x;
        o->p.y = v->y;
        o->p.z = v->z;
        o->p.w = v->w;
        break;
    }
    default: {
        o->yaw = sda13_m7708->x50;
        Npc *r = sda13_m7708;
        o->p.x = r->p14.x;
        o->p.y = r->p14.y;
        o->p.z = r->p14.z;
        o->p.w = r->p14.w;
        break;
    }
    }
    n = t->tgt;
    if (n != 0) {
        ok = 0;
        if (n->x564 != 0 && !n->x56c.b2) {
            ok = 1;
        }
        if (ok != 0 && n->flags236.b6) {
            f32 s;
            if (sda13_m6c5c == 0) {
                sda13_m6c5c = 1;
                sda13_m6c60 = 0.5f;
            }
            s = (f32)fn_802d1d10(o->yaw);
            o->p.x = o->p.x - sda13_m6c60 * s;
            o->p.z = o->p.z - sda13_m6c60 * (f32)fn_802d17a8(o->yaw);
        }
    }
    o->p.x = o->p.x + t->ox;
    o->p.y = o->p.y + t->oy;
    o->p.z = o->p.z + t->oz;
}
