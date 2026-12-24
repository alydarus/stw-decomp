/* 8007fc88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Renderer_DrawSortedMaterials */
/* Field names: alpha_comp0, alpha_comp1, alpha_op, alpha_ref0, alpha_ref1, logic_op, z_before_tex, z_offset, z_test,
   z_write (GX calls in 8007fc88). */
#include "match/ctx.h"
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { u32 v; } Col;
typedef struct { float m[16]; } M44;
typedef struct { float m[12]; } M34;
typedef struct { int x0; int x4; int x8; int xc; int logic_op; int alpha_comp0; int alpha_op; int alpha_comp1; u8 alpha_ref0, alpha_ref1, z_before_tex, z_test, z_write; char p25[3]; float z_offset; } St;
typedef struct { St *x0; void *x4; char p8[0xc]; } Lay;
typedef struct { Col c; u8 x4; char p5[3]; M44 m; } Obj;
typedef struct { void *x0; int x4; } Pr;
typedef struct Node { struct Node *x0; Obj *x4; Pr *x8; } Node;
typedef struct { Node *x0; char p4[8]; } NL;
typedef struct { void *positions; char p4[0xc]; void *uv; char p14[4]; u8 has_positions; char p19; u8 has_uv; char p1b; } TE;
typedef struct { u8 f80 : 1; u8 f40 : 1; u8 f20 : 1; u8 rest : 5; } BF;
typedef struct { char p0[0x84]; int text_id; float size; u8 r, g, b, a; float x; float y; float z; char p9c[4]; int width; int time; BF flags; } Pan;
typedef struct { char p0[0x116]; u8 x116; u8 x117; u8 x118; u8 x119; } Fl;
extern Lay D_803662e4[];
extern NL D_80367224[];
extern char D_803669c4[];
extern char D_803849c8[];
extern char D_803848a8[];
extern char D_803180a4[];
extern char D_80318074[];
extern Pan D_803846f0;
extern char D_803846e4[];
extern Fl D_803a64dc;
extern u32 sda_m7ed8;
extern u32 sda_m7404;
extern int sda_m7438;
extern int sda_m7edc;
extern St *sda_m7458;
extern int sda_m7454;
extern int sda_m744c;
extern int sda_m7424;
extern TE *sda_m7428;
extern s8 sda_m7400;
extern u16 sda_m7ff4;
extern void GXSetCullMode(int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetAlphaCompare(int, u8, int, int, u8);
extern void GXSetZCompLoc(u8);
extern void GXSetZMode(u8, int, u8);
extern void GXSetZScaleOffset(float, float);
extern void GXLoadTexObj(void *, int);
extern void Camera_SetFog(char *, int);
extern int GXGetTexObjFmt(void *);
extern void GXClearVtxDesc(void);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetVtxDesc(int, int);
extern void GXSetArray(int, void *, int);
extern void GXFlush(void);
extern void PSMTXConcat(void *, void *, void *);
extern void GXLoadPosMtxImm(void *, int);
extern void RenderState_SetTevMode(int);
extern void RenderState_SetTextureStages(int);
extern void GXSetTevKColorSel(int, int);
extern void GXSetTevKAlphaSel(int, int);
extern void GXSetTevKColor(int, Col *);
extern void GXCallDisplayList(void *, int);
extern void Memory_PrintReport(void);
extern void __register_global_object(Pan *, void *, char *);
extern void __dt__4LineFv(void);
extern int Aram_GetFreeBytes(void);
extern int Aram_GetAnimBytes(void);
extern int Aram_GetSoundBytes(void);
extern void DebugLine_Print(Pan *, const char *, ...);
extern void InternalMovie_setup_gx(void);
extern void GXLoadTexMtxImm(char *, int, int);
extern void GXSetTexCoordGen2(int, int, int, int, int, int);
extern void GXSetCurrentMtx(int);
extern void GXSetNumTexGens(int);
extern void GXSetNumChans(int);
extern void GXSetNumTevStages(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetPixelFmt(int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f37e8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f395a */
static const char *earlierText[5] = {
    "gc_material_database.cpp",
    "cloud",
    "textures.tpl",
    "fe_",
    "ARAM - Used: %dK (Audio: %dK, Anims: %dK) Free: %dK",
};
static inline void settex(int t) {
    if (sda_m744c != t) {
        if (sda_m744c) {
            RenderState_SetTevMode(sda_m744c);
            sda_m744c = 0;
        }
        if (t) {
            RenderState_SetTextureStages(t);
            sda_m744c = t;
        }
    }
}
void Renderer_DrawSortedMaterials(void) {
    int a, b;
    int i;
    Node *n;
    void **pv;
    int ident;
    St *st;
    Pr *pr;
    void *t0; void *t1;
    TE *e;
    Lay *l;
    M44 m;
    M34 out;
    M34 id;
    ident = 0;
    for (i = 0x10; i < sda_m7438; i++) {
        if (i > sda_m7ed8) continue;
        if (i < sda_m7404) continue;
        l = &D_803662e4[i];
        pv = &l->x4;
        if (*pv == 0) {
            a = 7;
            b = 8;
        } else {
            a = 5;
            b = 6;
        }
        n = D_80367224[i].x0;
        if (!n) continue;
        st = l->x0;
        if (st->x4 == 1) continue;
        if (sda_m7458 != st) {
            GXSetCullMode(st->x0);
            GXSetBlendMode(st->x4, st->x8, st->xc, st->logic_op);
            GXSetAlphaCompare(st->alpha_comp0, st->alpha_ref0, st->alpha_op, st->alpha_comp1, st->alpha_ref1);
            GXSetZCompLoc(st->z_before_tex);
            GXSetZMode(st->z_test, 3, st->z_write);
            GXSetZScaleOffset(1.0f, st->z_offset);
            sda_m7458 = st;
        }
        if (*pv) GXLoadTexObj(*pv, 4);
        if (i == sda_m7edc) {
            GXSetCullMode(1);
            sda_m7458 = 0;
            Camera_SetFog(D_803849c8, 1);
        }
        if (*pv && GXGetTexObjFmt(*pv) == 1) {
            GXSetAlphaCompare(7, 0, 0, 7, 0);
            sda_m7458 = 0;
        }
        if (*pv == 0) e = &sda_m7428[sda_m7424 - 1];
        else e = &sda_m7428[(((char *)*pv - D_803669c4) / 32) - 4];
        if (e->has_uv) t1 = e->uv;
        else t1 = 0;
        if (e->has_positions) t0 = e->positions;
        else t0 = 0;
        GXClearVtxDesc();
        GXSetVtxAttrFmt(0, 9, 1, 3, 0);
        GXSetVtxDesc(9, t0 ? 3 : 1);
        if (t0) GXSetArray(9, t0, 6);
        GXSetVtxAttrFmt(0, 0xb, 0, 0, 0);
        GXSetVtxDesc(0xb, 1);
        GXSetVtxAttrFmt(0, 0xd, 1, 3, 0);
        GXSetVtxDesc(0xd, t1 ? 3 : 1);
        if (t1) GXSetArray(0xd, t1, 4);
        GXFlush();
        do {
            pr = n->x8;
            if (n->x4) {
                m = n->x4->m;
                m.m[0] *= 0.0009765625f;
                m.m[1] *= 0.0009765625f;
                m.m[2] *= 0.0009765625f;
                m.m[4] *= 0.0009765625f;
                m.m[5] *= 0.0009765625f;
                m.m[6] *= 0.0009765625f;
                m.m[8] *= 0.0009765625f;
                m.m[9] *= 0.0009765625f;
                m.m[10] *= 0.0009765625f;
                PSMTXConcat(D_803848a8, &m, &out);
                GXLoadPosMtxImm(&out, 0);
                ident = 0;
                if (n->x4->x4) {
                    settex(b);
                    GXSetTevKColorSel(0, 0xc);
                    GXSetTevKAlphaSel(0, 0x1c);
                    {
                        Col c = n->x4->c;
                        GXSetTevKColor(0, &c);
                    }
                } else {
                    settex(a);
                }
            } else {
                settex(a);
                if (ident != 1) {
                    PSMTXConcat(D_803848a8, D_803180a4, &id);
                    GXLoadPosMtxImm(&id, 0);
                    ident = 1;
                }
            }
            GXCallDisplayList(pr->x0, pr->x4);
            n = n->x0;
        } while (n);
        if (i == sda_m7edc) Camera_SetFog(D_803849c8, 0);
    }
    if (D_803a64dc.x116) {
        D_803a64dc.x116 = 0;
        Memory_PrintReport();
    }
    if (D_803a64dc.x117) {
        if (!sda_m7400) {
            Pan *p = &D_803846f0;
            p->flags.f80 = 0;
            p->x = 10.0f;
            p->y = 10.0f;
            p->text_id = -1;
            p->r = 0x7f;
            p->g = 0x7f;
            p->b = 0x7f;
            p->a = 0x80;
            p->time = 0x1e;
            p->z = 0.0f;
            p->size = 15.0f;
            p->width = sda_m7ff4;
            p->flags.f20 = 0;
            p->flags.f40 = 1;
            p->x = 10.0f;
            p->y = 410.0f;
            p->time = 0x3c;
            __register_global_object(p, __dt__4LineFv, D_803846e4);
            sda_m7400 = 1;
        }
        DebugLine_Print(&D_803846f0, "ARAM - Used: %dK (Audio: %dK, Anims: %dK) Free: %dK", Aram_GetSoundBytes() / 1024 + Aram_GetAnimBytes() / 1024, Aram_GetSoundBytes() / 1024, Aram_GetAnimBytes() / 1024, Aram_GetFreeBytes() / 1024);
    }
    if (D_803a64dc.x118) D_803a64dc.x118 = 0;
    if (D_803a64dc.x119) {
        D_803a64dc.x119 = 0;
        sda_m7458 = 0;
        sda_m7454 = 0;
        settex(0);
        InternalMovie_setup_gx();
        GXLoadTexMtxImm(D_80318074, 0x1e, 1);
        GXSetTexCoordGen2(0, 1, 4, 0x1e, 0, 0x7d);
        GXSetCurrentMtx(0);
        GXSetNumTexGens(1);
        GXSetNumChans(1);
        GXSetNumTevStages(1);
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 0xf, 8, 0xa, 0xf);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetBlendMode(0, 0, 0, 5);
        GXSetPixelFmt(1, 0);
    }
}
