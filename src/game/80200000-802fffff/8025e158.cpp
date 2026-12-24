/* 8025e158 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025e158 */
//CPP
#include "match/ctx.h"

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
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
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
struct Activity {
    Bits x0;
    Bits x1;
    char p2[6];
    int kind;
    /* lets the next activity start at once */
    void Release() {
        x0.b1 = 1;
        x0.b4 = 1;
        x1.b3 = 1;
    }
    u8 IsOver() const {
        u8 over = 1;
        if (!x0.b2) {
            if (!x0.b1) over = 0;
        }
        return over;
    }
};
struct Stats {
    char p0[0x52];
    short maxHealth;
    char p54[0x5c - 0x54];
    s8 mullered_block_count;
    char p5d[0x61 - 0x5d];
    s8 totally_mullered_block_count;
};
/* the 0x310 block of a fighter: its limits, health, distance to its enemy and present levels */
struct Target {
    Stats *stats;
    char p4[6];
    short health;
    char pc[4];
    float distance;    /* squared */
    char p14[0x30 - 0x14];
    s8 muller_count_a;    /* Health counters (include/include/w6_types.h): Target is a Health */
    s8 muller_count_b;
    s8 muller_count_c;
    u8 IsBeaten() const { return muller_count_c > stats->totally_mullered_block_count; }
    u8 IsWorn() const {
        if (muller_count_a >= stats->mullered_block_count || muller_count_b >= stats->totally_mullered_block_count) return 1;
        return 0;
    }
};
struct Fighter {
    char p0[0x50];
    float heading;
    char p54[0x23a - 0x54];
    Bits flags23a;
    char p23b[0x24c - 0x23b];
    Activity activity;
    char p258[0x30c - 0x258];
    Bits state30c;
    char p30d[0x310 - 0x30d];
    Target target;
};
struct Mailbox {
    char p0[8];
    MessageRing ring;
    char pe0[0xfc - 0xe0];
    Fighter *xfc;
};
struct FighterControl {
    char p0[0x28];
    Mailbox *mailbox;
    Fighter *fighter;
    char p30[0x38 - 0x30];
    short order;
    char p3a[2];
    Fighter *enemy;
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
    Bits x7c;
    char p7d[3];
    int holds;
};
struct Scene { char p0[0x1c]; u8 x1c; char p1d[0x3c - 0x1d]; u8 x3c; };
struct Crowd {
    Fighter *fighter[50];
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
void fn_802229f4(void *, Fighter *);
void fn_80258c44(Activity *, int);
void Character_TakeSimpleDamage(Fighter *, int, Fighter *);
u8 fn_8025f43c(FighterControl *);
void fn_8025cf28(Scene *);
float fn_8025f3dc(FighterControl *);
float fn_8025f37c(FighterControl *);
void fn_8025f860(FighterControl *);
void fn_80258d58(Activity *);
void fn_800a0288(Target *);
void fn_8025dee4(FighterControl *);
float fabsf_ptr(float *);
void fn_8025e158(FighterControl *h);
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
        if (sda_m62a8->fighter[i] && !sda_m62a8->fighter[i]->flags23a.b1 && sda_m62a8->fighter[i]->target.health != 0) n++;
    }
    return n;
}
/* is the fighter in a bad way while the enemy is near? */
static inline u8 IsInTrouble(FighterControl *h) {
    Fighter *f = h->fighter;
    u8 trouble = f->target.IsBeaten();
    if (!trouble) trouble = f->target.IsWorn();
    if (!trouble) trouble = f->target.health < h->health - 600;
    if (trouble) trouble = f->target.distance < 16.0f;
    return trouble;
}
/* is the enemy down, has the fighter of the mailbox finished, and is the distance small? */
static inline u8 MayStepIn(FighterControl *h) {
    u8 free;
    u8 step;
    step = 0;
    free = 0;
    if (h->enemy->state30c.b2 && h->mailbox->xfc->activity.IsOver()) free = 1;
    if (free && h->fighter->target.distance < 16.0f) step = 1;
    return step;
}
static inline void Retreat(FighterControl *h) {
    h->step = 1;
    fn_800a0288(&h->fighter->target);
    fn_8025dee4(h);
}
/* sets the order that the fighter gets */
void fn_8025e158(FighterControl *h) {
    if (h->fighter->flags23a.b6) {
        if (h->x7c.b6) {
            if (h->until < D_80360434[0]) {
                h->x7c.b6 = 0;
                if (h->x7c.b0) {
                    fn_802229f4(sda_m69c0, h->fighter);
                    h->fighter->activity.Release();
                    fn_80258c44(&h->fighter->activity, 0);
                } else {
                    Character_TakeSimpleDamage(h->fighter, h->fighter->target.health, h->enemy);
                }
            }
        } else {
            h->x7c.b6 = 1;
            h->until = 1.0f + D_80360434[0];
        }
    }
    if (h->x7c.b0) {
        if (fn_8025f43c(h)) return;
    } else if (h->enemy == 0) {
        h->order = 0;
        return;
    }
    {
        int step = h->step;
        if (step != 4 && step != 16 && step != 17) {
            Scene *s = sda_m62a8->scene;
            if (!s->x3c && s->x1c) fn_8025cf28(s);
        }
    }
    switch (h->step) {
    case 18:
        return;
    case 0:
        h->time = fn_8025f3dc(h);
        h->step = 1;
    case 1:
        h->order = 0;
        if (h->health - 600 > h->fighter->target.health) {
            h->step = 2;
        } else {
            if (!(h->time <= 0.0f)) break;
            h->step = 2;
        }
    case 2: {
        Fighter *f = h->fighter;
        if (f->target.distance > sda_m7b68) {
            fn_8025f860(h);
            h->order = 0x4b;
        } else if (f->target.distance < 25.0f && f->target.health <= (f->target.stats->maxHealth * 3) >> 2) {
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
        if (h->fighter->target.distance > sda_m7b68) {
            h->order = 0x4b;
        } else if (h->time < -1.0f) {
            h->step = 2;
            h->order = 0;
        } else {
            h->order = 0;
        }
        break;
    case 5:
        if (h->fighter->target.distance > sda_m7b68) {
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
            if (h->mailbox->xfc->activity.IsOver()) {
                Activity *a = &h->fighter->activity;
                if (a->kind != 0xc9) fn_80258d58(a);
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
        if (h->fighter->activity.kind != 200) {
            if (sda_m62a8->scene->x1c) go = 1;
            else h->step = 0;
        } else {
            if (h->mailbox->xfc->activity.IsOver()) go = 1;
        }
        if (go) {
            h->health = h->fighter->target.health;
            fn_800a0288(&h->fighter->target);
            h->step = 17;
            if (h->mailbox->xfc->activity.IsOver()) fn_80258d58(&h->fighter->activity);
            h->x5c = 4;
        }
        break;
    }
    case 17:
        if (h->fighter->activity.kind != 0xc9 || h->mailbox->xfc->activity.IsOver()) {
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
        if (h->fighter->state30c.b0 || h->mailbox->xfc->activity.IsOver()) {
            h->step = 1;
            Target *t = &h->fighter->target;
            if (t->distance > 64.0f) {
                fn_800a0288(t);
                fn_8025dee4(h);
            }
        }
        break;
    case 14: {
        h->order = 0x4b;
        Fighter *f = h->fighter;
        u8 down = f->state30c.b0;
        if (down || h->mailbox->xfc->activity.IsOver()) {
            if (f->target.distance > 64.0f) {
                Retreat(h);
            } else if (down) {
                h->step = 1;
                LetGo(h);
            } else {
                h->step = 7;
            }
        } else if (h->enemy->activity.kind == 0xb8) {
            h->step = 15;
            D_803a871c.camera->Restart(1);
            h->heading = h->enemy->heading;
        }
        break;
    }
    case 15: {
        h->order = 0x4b;
        float turn = h->enemy->heading - h->heading;
        if (fabsf_ptr(&turn) > 0.01f) {
            h->heading = h->enemy->heading;
            D_803a871c.camera->Restart(1);
        }
        if (h->mailbox->xfc->activity.IsOver()) Retreat(h);
        break;
    }
    case 8:
        if (h->fighter->activity.kind != 0xc6) {
            h->order = 0;
            h->step = 0;
        } else {
            if (h->mailbox->xfc->activity.IsOver() || sda_m627a > 2) {
                h->x5c = 3;
                h->order = 0;
                h->health = h->fighter->target.health;
                fn_800a0288(&h->fighter->target);
                h->time = fn_8025f37c(h);
                h->step = 10;
                LetGo(h);
            } else {
                h->order = 0x4b;
            }
        }
        break;
    case 9:
        if (h->fighter->activity.kind != 0xc5) {
            h->step = 0;
            h->order = 0;
        } else {
            if (h->mailbox->xfc->activity.IsOver()) {
                h->order = 0;
                h->health = h->fighter->target.health;
                fn_800a0288(&h->fighter->target);
                h->time = 5.0f;
                h->step = 11;
                fn_8025dee4(h);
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
            h->time = fn_8025f37c(h);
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
