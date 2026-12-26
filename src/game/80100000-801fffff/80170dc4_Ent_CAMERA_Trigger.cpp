/* 80170dc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_CAMERA_Trigger; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80170d20 sets CameraEntity::target at +0x58 from info (+0x20). GC 80171100 is CameraEntity::Start. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8; typedef unsigned short u16;
extern char D_803a871c[];
extern char D_8038d9e0[];
extern char D_8035b330[];
extern void *sda13_m6b70;
extern float sda2_m5860;
struct Z { char p[6]; u16 h6; };
struct VO {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void a20();
    virtual void a21();
    virtual void a22();
    virtual void a23();
    virtual void a24();
    virtual void a25();
    virtual void a26();
    virtual void a27();
    virtual void a28();
    virtual void a29();
    virtual void a30();
    virtual void a31();
    virtual void a32();
    virtual void a33();
    virtual void a34();
    virtual void a35();
    virtual void a36();
    virtual void a37();
    virtual void a38();
    virtual void a39();
    virtual void a40();
    virtual void a41();
    virtual void a42();
    virtual void a43();
    virtual void a44();
    virtual void a45();
    virtual void a46();
    virtual void a47();
    virtual void a48();
    virtual void a49();
    virtual void a50();
    virtual void a51();
    virtual u8 g();
    char p[2]; u16 h6;
};
struct G { char p[0x3c]; u8 b3c; };
struct CameraInfo;
struct CameraEntity {
    char pad[0x20];
    CameraInfo *info;
    char pad24[0x58 - 0x24];
    VO *target;
    u8 b5c, b5d;
};
extern "C" void CameraState_StartShot(void *, CameraInfo *);
extern "C" void SceneLighting_FadeIn(void *, float);
extern "C" void EntityManager_trigger(void *, unsigned, void *);
extern "C" void Start__12CameraEntityFv(CameraEntity *);
extern "C" void Trigger__10Ent_CAMERAFP15EntityInterface(CameraEntity *o) {
    CameraState_StartShot(D_803a871c, o->info);
    sda13_m6b70 = o;
    o->b5c = 0;
    o->b5d = 0;
    if (o->target->g()) {
        G *z = (G *)D_803a871c;
        if (z->b3c) {
            SceneLighting_FadeIn(D_8038d9e0, sda2_m5860);
            z->b3c = 0;
        }
    }
    EntityManager_trigger(D_8035b330, o->target->h6, o);
    Start__12CameraEntityFv(o);
}
