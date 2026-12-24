/* 8028e3c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_MOCAP_ENTITY_Think */
//CPP
#include "match/ctx.h"

struct F { unsigned char a7 : 1; unsigned char a6 : 1; unsigned char a5 : 1; unsigned char a4 : 1; unsigned char a3 : 1; unsigned char a2 : 1; unsigned char a1 : 1; unsigned char a0 : 1;
    unsigned char b7 : 1; unsigned char b6 : 1; unsigned char b5 : 1; unsigned char b4 : 1; unsigned char b3 : 1; unsigned char b2 : 1; unsigned char b1 : 1; unsigned char b0 : 1; };
struct R { char p[0x24c]; F f; };
struct A {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual R *fb0();
};
struct C {
    virtual void v0();
    virtual void v1();
    virtual void f10();
};
struct B {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void f94();
    char p4[0x10]; void *x14[4];
};
struct S { char p[0x14]; float x14; };
struct G { float x0; float x4; float pad[30]; };
struct T {
    char p[0x24]; unsigned x24[4]; void *x34[4]; C *x44;
    unsigned char f7 : 1; unsigned char f6 : 1; unsigned char f5 : 1; unsigned char f4 : 1; unsigned char f3 : 1; unsigned char f2 : 1; unsigned char f1 : 1; unsigned char f0 : 1;
};
extern "C" {
extern void *D_803cc924[];
extern char D_8035b330[];
extern G D_803a9268;
extern unsigned sda_m6048;
extern unsigned sda_m6044;
extern S *sda_m6d8c;
void SoundStreams_Stop(int);
B *Ent_PRELOAD_ANIM_STREAM_GetActive(void);
unsigned char Ent_PRELOAD_ANIM_STREAM_IsDone(B *);
void FileStream_Reset(void);
int FileStream_ReadNext(void *, void *, int, void (*)(), T *, int, int);
void Ent_MOCAP_ENTITY_StreamReadCallback();
void FileStream_RetryFailed(void);
void SoundSystem_Update(void);
void stricmp(void *, void *);
unsigned char SoundStreams_IsStarting(int);
A *EntityManager_get_entity_mapped(char *, unsigned);
void Activities_StartStreamedAnim(F *, void *, unsigned);
void MusicTrack_Play(S *);
}
extern "C" void Ent_MOCAP_ENTITY_Think(T *t) {
    B *b;
    unsigned i;
    if (t->f7 && t->f6) {
    SoundStreams_Stop(1);
    b = Ent_PRELOAD_ANIM_STREAM_GetActive();
    if (b == 0 || (b != 0 && !Ent_PRELOAD_ANIM_STREAM_IsDone(b))) {
        FileStream_Reset();
        if (b) b->f94();
        sda_m6048 = 0;
        sda_m6044 = 0;
        for (i = 0; i < 4; i++) {
            if (t->x24[i]) {
                FileStream_ReadNext(t->x34[i], D_803cc924[i], 0x8000, Ent_MOCAP_ENTITY_StreamReadCallback, t, 0, 0);
                sda_m6048++;
            }
        }
        do {
            FileStream_RetryFailed();
            SoundSystem_Update();
        } while (sda_m6044 != sda_m6048);
    } else {
        for (i = 0; i < 4; i++) {
            if (t->x24[i]) stricmp(t->x34[i], b->x14[i]);
        }
    }
    if (t->x44) {
        t->x44->f10();
        do {
            FileStream_RetryFailed();
            SoundSystem_Update();
        } while (SoundStreams_IsStarting(1));
    }
    for (i = 0; i < 4; i++) {
        if (t->x24[i]) {
            R *r = EntityManager_get_entity_mapped(D_8035b330, t->x24[i])->fb0();
            if (r) {
                F *f = &r->f;
                f->a6 = 1;
                f->a3 = 1;
                f->b4 = 1;
                Activities_StartStreamedAnim(f, t->x34[i], i);
            }
        }
    }
    if (b) b->f94();
    if (sda_m6d8c) {
        D_803a9268.x4 = sda_m6d8c->x14;
        MusicTrack_Play(sda_m6d8c);
    }
    t->f6 = 0;
    }
}
