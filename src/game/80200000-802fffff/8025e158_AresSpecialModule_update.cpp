/* 8025e158 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_update */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

/* One step of the object that steers a fighter. When all ten message slots are taken the original writes through a null
   pointer (as in 8025f43c); kept as it is. The names of types and fields are ours. 8025f43c takes the same object
   and calls it Boss; neither name is proven. */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x8030cb48
   (the table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *motionNameFormat = "%s_m%d";    /* 0x8030ccba, the next string of the pool */
struct Message {
    int what;
    int sender;
    u8 isFree;
    u8 flag;
    int type;
    int readers;
};
/* ten messages in a ring */
struct MessageRing {
    Message message[10];
    u32 pending;
    int reader;
    char pd0[4];
    s8 at;
    u8 live;
    s8 next;
};
/* what a fighter is doing now */
/* functions of this file on the shared ActivityData */
struct ActivityDataFns : ActivityData {
    void Release() {
        flags.half.f1 = 1;
        flags.half.f4 = 1;
        flags.half.f11 = 1;
    }
    u8 IsOver() const {
        u8 over = 1;
        if (!flags.half.f2) {
            if (!flags.half.f1) over = 0;
        }
        return over;
    }
};
/* the 0x310 block of a fighter: its limits, health, distance to its enemy and present levels */
/* functions of this file on the shared Health */
struct Target : Health {
    u8 IsBeaten() const { return muller_count_c > stats->totally_mullered_block_count; }
    u8 IsWorn() const {
        if (muller_count_a >= stats->mullered_block_count || muller_count_b >= stats->totally_mullered_block_count) return 1;
        return 0;
    }
};
struct Mailbox {
    char p0[8];
    MessageRing ring;
    char pe0[0xfc - 0xe0];
    Character *xfc;
};
struct FighterControl {
    char p0[0x28];
    Mailbox *mailbox;
    Character *fighter;
    char p30[0x38 - 0x30];
    short order;
    char p3a[2];
    Character *enemy;
    char p40[4];
    float time;
    float until;
    char p4c[4];
    int health;
    float heading;
    int step;
    int x5c;
    int nextStep;
    char p64[0x7c - 0x64];
    Bits8 x7c;
    char p7d[3];
    int holds;
};
struct Scene { char p0[0x1c]; u8 x1c; char p1d[0x3c - 0x1d]; u8 x3c; };
struct Crowd {
    Character *fighter[50];
    int xc8;
    int xcc;
    Scene *scene;
};
class Camera {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual void Restart(int);
};
struct CameraOwner { char p0[0x5c]; Camera *camera; };
extern "C" {
extern CameraOwner D_803a871c;
extern float D_80360434[];
extern Crowd *sda_m62a8;
extern float sda_m7b68;
extern u8 sda_m627a;
extern void *sda_m69c0;
int Debug_Printf(const char *, ...);
void fn_8007bb7c();
void fn_802229f4(void *, Character *);
void Activities_StartSpawnClones(ActivityData *, int);
void Character_TakeSimpleDamage(Character *, int, Character *);
u8 AresSpecialModule_check_interrupts(FighterControl *);
void Ent_ARES_FIREBALL_Explode(Scene *);
float AresSpecialModule_get_phase_time(FighterControl *);
float AresSpecialModule_get_wait_time(FighterControl *);
void AresSpecialModule_choose_attack(FighterControl *);
void Activities_StartFireTrailEnd(ActivityData *);
void fn_800a0288(Health *);
void AresSpecialModule_post_hold(FighterControl *);
float fabsf_ptr(float *);
void AresSpecialModule_update(FighterControl *h);
}
/* a message replaces an older one of its kind */
static inline Message *Send(Mailbox *box, MessageRing *ring, u32 type) {
    s8 i;
    s8 first;
    int k;
    Message *m;
    if (box->ring.pending & type) {
        for (k = 0; k < 10; k++) {
            Message *old = &ring->message[k];
            if (!old->isFree && old->type == type) {
                old->isFree = 1;
                old->type = 1;
                old->flag = 0;
                ring->live--;
                break;
            }
        }
    }
    ring->pending |= type;
    i = ring->next;
    first = i;
    do {
        m = &ring->message[i];
        if (m->isFree) {
            m->isFree = 0;
            m->flag = 0;
            m->readers = 0;
            m->type = type;
            ring->live++;
            ring->next = i + 1;
            if (ring->next == 10) ring->next = 0;
            return m;
        }
        i++;
        if (i == 10) i = 0;
    } while (i != first);
    Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
/* tells the others that the enemy is no longer held */
static inline void LetGo(FighterControl *h) {
    if (h->holds) {
        Mailbox *box = h->mailbox;
        MessageRing *ring = &box->ring;
        Message *m = Send(box, ring, 0x100000);
        m->what = 0;
        m->sender = 1;
        m->flag = 1;
        h->holds = 0;
    }
}
static inline int CountFighters() {
    int n = 0;
    int i;
    for (i = 0; i < 50; i++) if (sda_m62a8->fighter[i]) n++;
    return n;
}
static inline int CountAlive() {
    int n = 0;
    int i;
    for (i = 0; i < 50; i++) {
        if (sda_m62a8->fighter[i] && !sda_m62a8->fighter[i]->flags23a.b1 && sda_m62a8->fighter[i]->health.hp != 0) n++;
    }
    return n;
}
/* is the fighter in a bad way while the enemy is near? */
static inline u8 IsInTrouble(FighterControl *h) {
    Character *f = h->fighter;
    u8 trouble = ((const Target &)f->health).IsBeaten();
    if (!trouble) trouble = ((const Target &)f->health).IsWorn();
    if (!trouble) trouble = f->health.hp < h->health - 600;
    if (trouble) trouble = f->health.dist_sq < 16.0f;
    return trouble;
}
/* is the enemy down, has the fighter of the mailbox finished, and is the distance small? */
static inline u8 MayStepIn(FighterControl *h) {
    u8 free;
    u8 step;
    step = 0;
    free = 0;
    if (h->enemy->state30c.b2 && ((const ActivityDataFns &)h->mailbox->xfc->activity.data).IsOver()) free = 1;
    if (free && h->fighter->health.dist_sq < 16.0f) step = 1;
    return step;
}
static inline void Retreat(FighterControl *h) {
    h->step = 1;
    fn_800a0288(&h->fighter->health);
    AresSpecialModule_post_hold(h);
}
/* sets the order that the fighter gets */
void AresSpecialModule_update(FighterControl *h) {
    if (h->fighter->flags23a.b6) {
        if (h->x7c.b6) {
            if (h->until < D_80360434[0]) {
                h->x7c.b6 = 0;
                if (h->x7c.b0) {
                    fn_802229f4(sda_m69c0, h->fighter);
                    ((ActivityDataFns &)h->fighter->activity.data).Release();
                    Activities_StartSpawnClones(&h->fighter->activity.data, 0);
                } else {
                    Character_TakeSimpleDamage(h->fighter, h->fighter->health.hp, h->enemy);
                }
            }
        } else {
            h->x7c.b6 = 1;
            h->until = 1.0f + D_80360434[0];
        }
    }
    if (h->x7c.b0) {
        if (AresSpecialModule_check_interrupts(h)) return;
    } else if (h->enemy == 0) {
        h->order = 0;
        return;
    }
    {
        int step = h->step;
        if (step != 4 && step != 16 && step != 17) {
            Scene *s = sda_m62a8->scene;
            if (!s->x3c && s->x1c) Ent_ARES_FIREBALL_Explode(s);
        }
    }
    switch (h->step) {
    case 18:
        return;
    case 0:
        h->time = AresSpecialModule_get_phase_time(h);
        h->step = 1;
    case 1:
        h->order = 0;
        if (h->health - 600 > h->fighter->health.hp) {
            h->step = 2;
        } else {
            if (!(h->time <= 0.0f)) break;
            h->step = 2;
        }
    case 2: {
        Character *f = h->fighter;
        if (f->health.dist_sq > sda_m7b68) {
            AresSpecialModule_choose_attack(h);
            h->order = 0x4b;
        } else if (f->health.dist_sq < 25.0f && f->health.hp <= (f->health.stats->max_health * 3) >> 2) {
            h->order = 0x4b;
            h->x7c.b2 = 1;
            h->step = 6;
        } else {
            LetGo(h);
            h->order = 0;
        }
        break;
    }
    case 3:
        if (h->fighter->health.dist_sq > sda_m7b68) {
            h->order = 0x4b;
        } else if (h->time < -1.0f) {
            h->step = 2;
            h->order = 0;
        } else {
            h->order = 0;
        }
        break;
    case 5:
        if (h->fighter->health.dist_sq > sda_m7b68) {
            h->order = 0x4b;
        } else if (h->time < -1.0f) {
            h->step = 2;
            h->order = 0;
        } else {
            h->order = 0;
        }
        break;
    case 4: {
        Scene *s = sda_m62a8->scene;
        if (s->x1c && !s->x3c) {
            h->order = 0x4b;
            if (((const ActivityDataFns &)h->mailbox->xfc->activity.data).IsOver()) {
                ActivityData *a = &h->fighter->activity.data;
                if (a->id != 0xc9) Activities_StartFireTrailEnd(a);
            }
        } else {
            h->step = 2;
            h->order = 0;
        }
        break;
    }
    case 16: {
        u8 go = 0;
        h->order = 0x4b;
        if (h->fighter->activity.data.id != 200) {
            if (sda_m62a8->scene->x1c) go = 1;
            else h->step = 0;
        } else {
            if (((const ActivityDataFns &)h->mailbox->xfc->activity.data).IsOver()) go = 1;
        }
        if (go) {
            h->health = h->fighter->health.hp;
            fn_800a0288(&h->fighter->health);
            h->step = 17;
            if (((const ActivityDataFns &)h->mailbox->xfc->activity.data).IsOver()) Activities_StartFireTrailEnd(&h->fighter->activity.data);
            h->x5c = 4;
        }
        break;
    }
    case 17:
        if (h->fighter->activity.data.id != 0xc9 || ((const ActivityDataFns &)h->mailbox->xfc->activity.data).IsOver()) {
            h->order = 0;
            h->step = 0;
        } else {
            h->order = 0x4b;
        }
        break;
    case 7:
        if (MayStepIn(h)) {
            h->order = 0x4b;
        } else {
            h->step = h->nextStep;
            h->order = 0;
        }
        break;
    case 6:
        if (IsInTrouble(h)) {
            h->order = 0x4b;
        } else {
            h->step = h->nextStep;
            h->order = 0;
        }
        break;
    case 13:
        h->order = 0x4b;
        if (h->fighter->state30c.b0 || ((const ActivityDataFns &)h->mailbox->xfc->activity.data).IsOver()) {
            h->step = 1;
            Health *t = &h->fighter->health;
            if (t->dist_sq > 64.0f) {
                fn_800a0288(t);
                AresSpecialModule_post_hold(h);
            }
        }
        break;
    case 14: {
        h->order = 0x4b;
        Character *f = h->fighter;
        u8 down = f->state30c.b0;
        if (down || ((const ActivityDataFns &)h->mailbox->xfc->activity.data).IsOver()) {
            if (f->health.dist_sq > 64.0f) {
                Retreat(h);
            } else if (down) {
                h->step = 1;
                LetGo(h);
            } else {
                h->step = 7;
            }
        } else if (h->enemy->activity.data.id == 0xb8) {
            h->step = 15;
            D_803a871c.camera->Restart(1);
            h->heading = h->enemy->yaw;
        }
        break;
    }
    case 15: {
        h->order = 0x4b;
        float turn = h->enemy->yaw - h->heading;
        if (fabsf_ptr(&turn) > 0.01f) {
            h->heading = h->enemy->yaw;
            D_803a871c.camera->Restart(1);
        }
        if (((const ActivityDataFns &)h->mailbox->xfc->activity.data).IsOver()) Retreat(h);
        break;
    }
    case 8:
        if (h->fighter->activity.data.id != 0xc6) {
            h->order = 0;
            h->step = 0;
        } else {
            if (((const ActivityDataFns &)h->mailbox->xfc->activity.data).IsOver() || sda_m627a > 2) {
                h->x5c = 3;
                h->order = 0;
                h->health = h->fighter->health.hp;
                fn_800a0288(&h->fighter->health);
                h->time = AresSpecialModule_get_wait_time(h);
                h->step = 10;
                LetGo(h);
            } else {
                h->order = 0x4b;
            }
        }
        break;
    case 9:
        if (h->fighter->activity.data.id != 0xc5) {
            h->step = 0;
            h->order = 0;
        } else {
            if (((const ActivityDataFns &)h->mailbox->xfc->activity.data).IsOver()) {
                h->order = 0;
                h->health = h->fighter->health.hp;
                fn_800a0288(&h->fighter->health);
                h->time = 5.0f;
                h->step = 11;
                AresSpecialModule_post_hold(h);
            } else {
                h->order = 0x4b;
            }
        }
        break;
    case 11:
        h->order = 0;
        if (h->holds != 1 || h->time < 0.0f) {
            h->step = 0;
            LetGo(h);
        }
        if (CountFighters() > 1) h->time = 20.0f;
        if (CountAlive() > 1) {
            h->x5c = 5;
            h->time = AresSpecialModule_get_wait_time(h);
            h->step = 12;
        }
        break;
    case 10:
    case 12:
        h->order = 0;
        if (CountAlive() < 1) LetGo(h);
        if (h->holds != 1) {
            h->step = 1;
            LetGo(h);
        } else {
            if (h->time < 0.0f) {
                h->order = 0;
                h->step = 2;
            }
        }
        break;
    }
    if (h->order == 0 && h->holds != 0) h->order = 0x1d;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Target, sizeof(Target) == sizeof(Shared_Health));
