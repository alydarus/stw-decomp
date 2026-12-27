/* 8018dda4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__5RiderFP9Character */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef float f32;
struct WeaponVolumePoint { f32 x, y, z, w; WeaponVolumePoint(); };    /* empty constructor 0x8005aebc */
#include "include/shared/character.h"
struct FrameTask {    /* vtable 0x8032369C; all of them hang in one list */
    FrameTask *next;
    void *owner;
    void (*call)(FrameTask *);
    FrameTask(void *owner, void (*call)(FrameTask *));
    virtual ~FrameTask();
};
extern FrameTask *gHead_80478c08;    /* the list */
inline FrameTask::FrameTask(void *owner_, void (*call_)(FrameTask *)) : owner(owner_), call(call_) {
    next = gHead_80478c08;
    gHead_80478c08 = this;
}
struct Handle {
    int x0, sound;
    u8 x8 : 1, x8b : 7;
    int xc;
    Handle() { x0 = 0; sound = 0; x8 = 0; xc = 0; }
};
extern "C" {
void Rider_Update_callback(FrameTask *);
void *SoundTables_PickCharacterSound(Character *, int kind);    /* a sound of the character */
void FxHandle_attach(Handle *, void *sound);     /* plays it */
}
struct Rider : FrameTask {    /* vtable 0x8032E478 */
    f32 x10;
    s16 x14;
    char p16[10];
    Handle handle;
    WeaponVolumePoint point[8];
    u8 xb0a : 1, xb0b : 1, xb0c : 1, xb0d : 1, xb0e : 4;
    Rider(Character *c);
    virtual ~Rider();    /* 0x8018dec0 */
};
Rider::Rider(Character *c) : FrameTask(c, Rider_Update_callback), x10(0.0f) {
    xb0a = 0;
    xb0b = 0;
    xb0c = 0;
    xb0d = 0;
    if (((Character *)owner)->char_type == 9) {
        x14 = 36;
    } else {
        void *sound = SoundTables_PickCharacterSound(c, 48);
        if (sound) FxHandle_attach(&handle, sound);
        x14 = 4;
    }
}
