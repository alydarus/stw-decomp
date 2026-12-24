/* SoundSystem_Update @ 8015ea40  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and edited by GPT-6.3 Astra) */
/* Sound update, Xbox counterpart 0x222c0. Based on the upstream context draft and earlier local revisions.
 * GC 8015ea68 calls __cvt_fp2unsigned. The guard at 8015ea6c..8015ea84 matches the local static in 8015a5d4.
 * GC 8015ea90..8015eaac tests the two flags in order, as does Xbox 0x222ef..0x222f5.
 * GC 8015eb04 and 8015eb68 test only the low byte of 80147320 and 80264810 respectively.
 * Link::playing appears twice (Xbox 0x2243d and 0x2245e call 0x16430). Link::active also tests on, as in 8015a5d4.
 * Unset read at GC 8015ec50: clearing the Link bit preserves seven bits of an unset stack byte, as at Xbox 0x22493..0x224aa.
 * GC 8017fd84 stores the item at +4 and 8017fee8..8017fef4 dereferences it. Table::pick follows 801596c4 and 8015e8dc.
 * GC 802060ec and 8020612c forward the seed and, for the latter, a bound to 8007c150 and 8007c1dc.
 * GC 8015ecd8..8015ed04 copies a 64-byte result from a temporary. GC 8016071c saves the destination in r31.
 * GC 8015ed1c forms g before either copy (8015ed80 and 8015edf8). The same debug_free_camera byte is tested at 8015ed24 and 8015ed50.
 * GC 8015ed94..8015edb4 scales xyz about a point. Only xyz are set at 8015ee30..8015ee38, and 80181754..80181758 use x,z.
 * GC 8015ee9c forms the link before the tests. Matched 8015a5d4 also uses a local for tests and the member for both calls.
 * GC reuses r27 at 8015ef28 and 8015ef68. Xbox recomputes at 0x2260d and reuses at 0x2273b. The reference spelling is inferred.
 * GC 8015f004..8015f1bc expands 80159da8 for 0x7e. Xbox 0x2236b calls 0x21610, which calls 0x15700 as does 0x224b2.
 * Stream4::active is false on both paths at GC 8015f074..8015f088 and 8015b544..8015b554. Stream8 tests +0x84 at 8015f108.
 * The two playing tests follow 8015b128. The four-component owner copy is at 8015ef48..8015ef64. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

struct V4 {
    f32 x, y, z, w;
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V3 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    V3 &operator-=(const V3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    V3 &operator+=(const V3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    V3 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
};
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "include/shared/character.h"

struct Voice {
    void *ax;            /* its AX voice, 0: silent */
    char p4[0x58];
    f32 volume;
    char p60[0x18];
    void *owner;
    char p7c[6];
    u16 delay;
    union {
        u32 owner_id;    /* one of a handle: the id of the handle */
        u32 state;       /* a stream: 1 = still being prepared (8015b440) */
    };
    u32 stream_sample;
};
struct Ref { Voice *voice; };

extern "C" u8 fn_80264810(Voice *);

struct Link {
    u32 id;
    void *sound;
    u8 on : 1;
    Ref *ref;

    Link() { id = 0; sound = 0; on = 0; ref = 0; }
    u8 playing() {
        if (ref) {
            Voice *v = ref->voice;
            u32 id = this->id;
            u8 r = 0;
            if (this == v->owner && id == v->owner_id &&
                (v->delay != 0 || (v->ax != 0 && fn_80264810(v)))) r = 1;
            return r;
        }
        return 0;
    }
    u8 active() {
        u8 r;
        if (!on) {
            r = 0;
        } else if (ref) {
            Voice *v = ref->voice;
            u32 id = this->id;
            r = 0;
            if (this == v->owner && id == v->owner_id &&
                (v->delay != 0 || (v->ax != 0 && fn_80264810(v)))) r = 1;
        } else {
            r = 0;
        }
        return r;
    }
};
struct Mark { V4 pos; Link link; Character *owner; };

struct Stream4 {
    Ref *ref;
    char p4[0xc];
    u32 sample;
    u8 active() { return ref ? false : false; }
    u8 playing() {
        u8 r = 0;
        if (ref) {
            Voice *v = ref->voice;
            if (sample == v->stream_sample && (v->delay != 0 || (v->ax != 0 && fn_80264810(v)))) r = 1;
        }
        return r;
    }
};
struct Stream8 {
    Ref *ref;
    char p4[8];
    u32 sample;
    char p10[4];
    f32 priority;
    u8 active() { return ref ? ref->voice->state == 1 : false; }
    u8 playing() {
        u8 r;
        if (ref) {
            Voice *v = ref->voice;
            r = 0;
            if (sample == v->stream_sample && (v->delay != 0 || (v->ax != 0 && fn_80264810(v)))) r = 1;
        } else {
            r = 0;
        }
        return r;
    }
};

struct Flags7068 {
    u8 x0;
    u8 x1;
    u8 any() const { u8 r = 0; if (x1 || x0) r = 1; return r; }
};
struct Slot { void *voice; };
struct Obj1c { char p0[0x1c]; };
struct Opts { char p0[0x61]; u8 debug_free_camera; };    /* the debug menu: byte 0x28 + i for item i of the texts at 8031d160 */
struct State { char p0[0xd0]; u32 xd0; };

extern "C" int Rng_int(int *, int);
extern "C" int sda_m6630;

struct Node { void *item; int x4; Node *next; };
struct Cell {
    Node *head;
    int x4;
    u8 count;
    void *at(int index) const {
        int i = 0;
        for (Node *n = head; n; n = n->next, ++i) {
            if (i == index) return n->item;
        }
        return 0;
    }
};
struct Table {
    u16 rows;
    u16 cols;
    Cell *cells;
    Cell &cell(int row, int col) { return cells[col + row * cols]; }
    void *pick(int row, int col) {
        int r = Rng_int(&sda_m6630, cell(row, col).count - 1);
        return cell(row, col).at(r);
    }
};

extern "C" {
extern u8 sda_m6cbd;
extern Flags7068 sda_m7068;
extern u8 sda_m6cc0;
extern u8 sda_m6cbf;
extern u32 sda_m6c9c;
extern Link *sda_m6c94;
extern u8 sda_m6c88;
extern u8 sda_m7e10;
extern f32 sda_m6ce4;
extern u32 sda_m6040;
extern Stream4 *sda_m6d94;
extern Stream8 *sda_m6d98;
extern Slot **sda_m6db4;
extern Slot **sda_m6dac;
extern f32 sda_m8000;
extern Character *sda_m7708;
extern Table sda_m6e50;
extern Table sda_m6e40;
extern char D_803a871c[];
extern char D_80384868[];
extern char D_803a92b8[];
extern Opts D_803a64dc;
extern State D_80448bc0;
extern M44 D_8044ac18;
extern Mark D_803a8c10[24];
extern Obj1c D_803a912c[4];
extern f32 D_803a9268[5];
extern u32 D_803a9240[5];
extern u32 D_803a9254[5];
void LgSnd_Update(void);
void LgSnd_Resume(void);
void LgSnd_Pause(void);
u8 CameraShake_IsActive(void *);
void FxHandle2D_play(Link *);
void FxHandle2D_update(Link *);
void FxHandle2D_stop(Link *);
void SoundVoice_ApplyLevel(Voice *);
void FxHandle2D_attach(Link *, void *);
M44 fn_80160700(void *);
void SoundGrid_Update(void *, const V4 *);
void Speech_tick_cooldown(void);
void SoundStreams_Update(void);
void AnimSounds_Update(Obj1c *);
void FxHandle_stop(Link *);
void FxHandle_update(Link *, const V4 *);
int Rng_percent(int *);
void SoundVoice_Stop(void *);
void SoundTrigger_Stop(Stream4 *);
void SoundTrigger2D_Stop(Stream8 *);
void SoundTrigger2D_Play(Stream8 *);
}

static inline void play_80159da8(int k) {
    Stream8 *s = 0;
    if (sda_m6cbd && k >= 0x7e && k < 0x80) {
        s = (Stream8 *)sda_m6e40.pick(k - 0x7e, 0);
    }
    if (s) {
        if (sda_m6d94 && (sda_m6d94->active() || sda_m6d94->playing())) {
            SoundTrigger_Stop(sda_m6d94);
            sda_m6d94 = 0;
        }
        if (sda_m6d98 && (sda_m6d98->active() || sda_m6d98->playing())) {
            SoundTrigger2D_Stop(sda_m6d98);
        }
        sda_m6d98 = s;
        D_803a9268[2] = s->priority;
        D_803a9240[2] = 0;
        D_803a9254[2] = 0;
        SoundTrigger2D_Play(s);
    }
}

extern "C" void SoundSystem_Update(void) {
    if (sda_m6cbd) {
        u32 n = (u32)(0.1f * sda_m8000);
        static u32 wait = 0;
        if (!sda_m7068.any() || sda_m6cc0 == 1) {
            V4 eye;
            M44 mm;
            V3 tr;
            if (sda_m6cbf) {
                LgSnd_Resume();
                sda_m6cbf = 0;
            }
            if (sda_m6c9c) sda_m6c9c--;
            if (sda_m6c94) {
                if (CameraShake_IsActive(D_803a871c)) {
                    if (sda_m6c94->sound) {
                        if (!sda_m6c94->playing()) FxHandle2D_play(sda_m6c94);
                        FxHandle2D_update(sda_m6c94);
                    }
                } else if (sda_m6c94->playing()) {
                    Voice *v = sda_m6c94->ref->voice;
                    f32 vol = v->volume;
                    vol -= 0.01f;
                    if (vol <= 0.0f) {
                        FxHandle2D_stop(sda_m6c94);
                    } else {
                        v->volume = vol;
                        SoundVoice_ApplyLevel(v);
                    }
                    Link link;
                    void *item = sda_m6e50.pick(0x1a, 0);
                    if (item) {
                        FxHandle2D_attach(&link, item);
                        FxHandle2D_play(&link);
                    }
                }
            }
            mm = fn_80160700(D_80384868);
            M44 *g = &D_8044ac18;
            tr = V3(mm.m[0][3], mm.m[1][3], mm.m[2][3]);
            if (D_803a64dc.debug_free_camera) {
                sda_m6c88 = 1;
                sda_m7e10 = 0;
            } else if (sda_m6c88 && !D_803a64dc.debug_free_camera) {
                sda_m6c88 = 0;
                sda_m7e10 = 1;
            }
            if (sda_m7e10) {
                V3 c;
                c = sda_m7708->pos;
                tr -= c;
                tr *= sda_m6ce4;
                tr += c;
                mm.m[0][3] = tr.x;
                mm.m[1][3] = tr.y;
                mm.m[2][3] = tr.z;
                *g = mm;
                SoundGrid_Update(D_803a92b8, &sda_m7708->pos);
            } else {
                *g = mm;
                eye.set(g->m[0][3], g->m[1][3], g->m[2][3]);
                SoundGrid_Update(D_803a92b8, &eye);
            }
            Speech_tick_cooldown();
            SoundStreams_Update();
            AnimSounds_Update(&D_803a912c[0]);
            AnimSounds_Update(&D_803a912c[1]);
            AnimSounds_Update(&D_803a912c[2]);
            AnimSounds_Update(&D_803a912c[3]);
            LgSnd_Update();
            for (u32 i = 0; i < 24; i++) {
                Link &link = D_803a8c10[i].link;
                if (link.ref && link.on) {
                    if (!link.active()) {
                        FxHandle_stop(&D_803a8c10[i].link);
                        D_803a8c10[i].owner = 0;
                    } else {
                        Character *o = D_803a8c10[i].owner;
                        if (o) D_803a8c10[i].pos = o->pos;
                        FxHandle_update(&D_803a8c10[i].link, &D_803a8c10[i].pos);
                    }
                }
            }
            Rng_percent(&sda_m6630);
            return;
        }
        if (!sda_m6cbf) {
            sda_m6cbf = 1;
            wait = n;
            if (sda_m6040) LgSnd_Pause();
        } else if (wait && --wait == 0) {
            if (sda_m6040 == 0) {
                LgSnd_Pause();
                if (D_80448bc0.xd0 && sda_m7068.x1) play_80159da8(0x7e);
            } else {
                for (u32 j = 0; j < 24; j++) SoundVoice_Stop(sda_m6db4[j]->voice);
                for (u32 k = 0; k < 4; k++) SoundVoice_Stop(sda_m6dac[k]->voice);
            }
        }
        LgSnd_Update();
        return;
    }
    LgSnd_Update();
}
