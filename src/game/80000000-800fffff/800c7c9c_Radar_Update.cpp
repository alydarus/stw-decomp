/* 800c7c9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__5RadarFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

// The radar in one frame: the four quarters of its ring turn with the camera, the arrow shows where the hero looks, and up to 26 things are
// followed. Each has a sprite on the panel (a dot; outside the range a mark on the rim), a second one that pulses (800c8edc), and a model that
// 800c8e48 draws over it in the world: over the head of a character who speaks, bobbing over a marker.
// Sprites lie in blocks of 16; k and h are the present one, NEXT goes on to the next.
// The icon half uses its own entry index n: the DOL computes &e[n] again at 800c87b0 after &e[i] at 800c8180.
// The zero chain in M44::rot names m[1][3] twice and leaves out m[2][3], as the DOL stores it (800c854c and 800c8584).
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
struct C4 { u8 r, g, b, a; void alpha(u8 v) { a = v; } };
struct SpritePlace { f32 x, y, z; u32 size; };
struct SpriteBlock { SpritePlace e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; };
struct SpriteBlockRef {
    SpriteBlock *block; u16 pad; u16 first;
    SpritePlace *at(u32 i) { return &(&block->e[first])[i]; }
    C4 *uvs() { return block->uv; }
    C4 *colours() { return block->colour; }
    u8 *angles() { return block->angle; }
    void pos(u32 i, f32 x, f32 y) { SpritePlace *e = at(i); e->x = x; e->y = y; e->z = 0.0f; }
    void size(u32 i, u32 w, u32 h) { at(i)->size = (w << 16) | h; }
    void mtx(u32 i, u8 m) { (angles() + first)[i] = m; }
    C4 &col(u32 i) { return (colours() + first)[i]; }
    void alpha(u32 i, u8 a) { col(i).alpha(a); }
    void icon(u32 i, const C4 &c, u32 &w, u32 &hh) { u32 r = c.r, g = c.g, b = c.b, a = c.a; C4 *d = &(uvs() + first)[i]; d->r = r; d->g = g; d->b = b; d->a = a; w = b - r + 1; hh = a - g + 1; }
    void hide(u32 i) { at(i)->size = -1; }
};
struct V3 { f32 x, y, z; };
struct Vec { f32 x, y, z, w; Vec() {} Vec(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    Vec operator-(const Vec &o) const { f32 dz = z - o.z, dy = y - o.y, dx = x - o.x; return Vec(dx, dy, dz); }
    f32 len2() const { return x * x + y * y + z * z; } };
struct M44 { f32 m[4][4];
    Vec getPos() const { f32 z = m[2][3], y = m[1][3], x = m[0][3]; return Vec(x, y, z); }
    void setPos(const Vec &p) { m[0][3] = p.x; m[1][3] = p.y; m[2][3] = p.z; }
    void move(f32 x, f32 y, f32 z) { m[0][3] += x; m[1][3] += y; m[2][3] += z; }
    void rot(f32 c, f32 s, f32 ms, f32 k) {
        m[0][0] = k * c; m[0][2] = k * s; m[2][0] = k * ms; m[2][2] = k * c; m[1][1] = k; m[3][3] = 1.0f;
        m[0][1] = m[2][1] = m[3][1] = 0.0f;
        m[1][2] = m[3][2] = 0.0f;
        m[1][0] = m[3][0] = 0.0f;
        m[0][3] = m[1][3] = m[1][3] = 0.0f;
    }
    void rot(f32 c, f32 s, f32 ms) {
        m[0][0] = c; m[0][2] = s; m[2][0] = ms; m[2][2] = c; m[1][1] = m[3][3] = 1.0f;
        m[0][1] = m[2][1] = m[3][1] = 0.0f;
        m[1][2] = m[3][2] = 0.0f;
        m[1][0] = m[3][0] = 0.0f;
        m[0][3] = m[1][3] = m[1][3] = 0.0f;
    }
};
#define V(n) virtual void v##n();
#define V8(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7)
struct EntityCalls { V8(0) V8(1) V8(2) V8(3) V(40) V(41) V(42) V(43) virtual V3 *GetPosition(); V8(5) V8(6) V(70) V(71) virtual u8 IsMarker(); u16 p4; u16 uid; };
struct Anim { int x0; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; };
struct Speaker { char p0[6]; u16 uid; char p8[0x188 - 8]; Anim *skeleton; M44 *bone_matrices; char p190[0x31a - 0x190]; s16 hp; };
/* one thing that the radar follows. pulse: 10 down to 0 it fades once, -10 up to 0 again and again (800c8edc) */
struct Entry { f32 pulse; u8 speaker : 1; u8 interaction : 1; u8 dot : 1; u8 rest : 5; EntityCalls *entity; Speaker *character; char p10[0x28 - 0x10]; M44 m; };
struct Camera { f32 yaw; char p4[0x18]; Vec pos; };
struct Player { char p0[0x14]; V3 pos; char p20[0x30]; f32 yaw; };
extern "C" Camera D_803849c8;
extern "C" M44 D_8038d168;
extern "C" f32 D_80360434[];
extern "C" const C4 D_802f60a8[];       /* the places of the pictures on the sprite sheet */
enum { PICTURE_CHARACTER = 26, PICTURE_THING = 27, PICTURE_ON_RIM = 28 };
enum { ENTRIES = 26 };
enum { SPRITE_RING = 0x1a, SPRITE_ENTRIES = 0x1f };      /* the first of the ring, the first of the entries (two each) */
extern "C" Player *sda13_m7708;
extern "C" f32 D_804782E0[16];
extern "C" u8 Entity_is_enabled_with_parents(EntityCalls *);
extern "C" double cos(double);
extern "C" double sin(double);
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1;
else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline int rnd(f32 x) { if (x >= 0.0f) return (int)(0.5f + x); return (int)(x - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * (f32)rnd(a / 6.2831855f); }
enum { BONE_HEAD = 6 };
static inline M44 *HeadMatrix(const Speaker *o) {
    if (o->skeleton == 0) return &D_8038d168;
    u8 i = o->skeleton->bone_map[BONE_HEAD];
    if (i >= o->skeleton->bone_count) i = o->skeleton->bone_map[0];
    return &o->bone_matrices[i];
}
#define NEXT if (++k == 16) { k = 0; h++; }
struct Radar {
    SpriteBlockRef *blocks; u32 first_sprite; Entry e[ENTRIES]; int radius; s16 centre_x, centre_y; u8 shown; f32 bob;
    void Remove(int n) {
        e[n].entity = 0; e[n].character = 0; e[n].speaker = 0; e[n].interaction = 0; e[n].dot = 0;
        u32 k = n * 2 + SPRITE_ENTRIES;
        SpriteBlockRef *h = slot(k);
        h->hide(k);
        NEXT
        h->hide(k);
    }
    SpriteBlockRef *slot(u32 &k) { k += first_sprite; u32 q = k >> 4; k -= q * 16; return &blocks[q]; }
    void Update();
};
/* the sprite matrices turn in 256 steps to the full circle */
enum { QUARTER_TURN = 0x40 };
void Radar::Update()
{
    f32 sin_yaw, cos_yaw, player_x, player_z;
    f32 minus_sin;
    f32 camera_yaw;

    /* the ring: four quarters around the centre, turned against the camera */
    sin_yaw = sin(camera_yaw = D_803849c8.yaw);
    cos_yaw = cos(camera_yaw);
    int side = rnd((f32)radius * sin_yaw);
    int up = rnd((f32)radius * cos_yaw);
    u8 turn = (int)(256.0f * -camera_yaw / 6.2831855f);
    SpriteBlockRef *h; u32 k = first_sprite + SPRITE_RING; u32 q = k >> 4; k -= q * 16;
    h = &blocks[q];
    h->pos(k, (f32)(centre_x - side), (f32)(centre_y - up)); h->mtx(k, turn); h->alpha(k, 0x80);
    NEXT
    h->pos(k, (f32)(centre_x + up), (f32)(centre_y - side)); h->mtx(k, turn + QUARTER_TURN); h->alpha(k, 0x80);
    NEXT
    h->pos(k, (f32)(centre_x + side), (f32)(centre_y + up)); h->mtx(k, turn + 2 * QUARTER_TURN); h->alpha(k, 0x80);
    NEXT
    h->pos(k, (f32)(centre_x - up), (f32)(centre_y + side)); h->mtx(k, turn + 3 * QUARTER_TURN); h->alpha(k, 0x80);

    /* the arrow in the middle: where the hero looks, seen from the camera */
    f32 player_yaw = sda13_m7708->yaw - camera_yaw;
    while (player_yaw < 0.0f) player_yaw += 6.2831855f;
    while (player_yaw >= 6.2831855f) player_yaw -= 6.2831855f;
    NEXT
    h->mtx(k, 256.0f * player_yaw / 6.2831855f); h->alpha(k, 0x40);
    player_x = sda13_m7708->pos.x; player_z = sda13_m7708->pos.z;
    minus_sin = -sin_yaw;

    for (u32 i = 0; i < ENTRIES; i++) {
        if (!e[i].entity) continue;
        if (!Entity_is_enabled_with_parents(e[i].entity)) { Remove(i); continue; }
        if (e[i].character) {
            if (e[i].character->hp == 0) { Remove(i); continue; }
            if (e[i].character->uid != e[i].entity->uid) { Remove(i); continue; }
            /* the model over the head of a character, smaller within 10 m of the camera */
            M44 *head = HeadMatrix(e[i].character);
            f32 size = My_sqrtf((head->getPos() - D_803849c8.pos).len2()) / 10.0f;
            if (size > 1.0f) size = 1.0f;
            M44 model;
            model.rot(cos_yaw, sin_yaw, minus_sin, size);
            head = HeadMatrix(e[i].character);
            model.setPos(head->getPos());
            model.move(0.0f, 0.4f * size + 0.6f, 0.0f);
            e[i].m = model;
        } else if (e[i].entity->IsMarker()) {
            /* the model over a marker goes up and down by 1 m */
            M44 model;
            model.rot(cos_yaw, sin_yaw, minus_sin);
            V3 *place = e[i].entity->GetPosition();
            model.m[0][3] = place->x; model.m[1][3] = place->y; model.m[2][3] = place->z;
            bob += 3.0f * D_80360434[4];
            while (bob >= 6.2831855f) bob -= 6.2831855f;
            model.move(0.0f, (f32)sin(wrap(bob)), 0.0f);
            e[i].m = model;
        }
        {
    int n = i;
    k = n * 2 + SPRITE_ENTRIES;
    h = slot(k);
    if (!e[n].dot || !shown) {
        h->hide(k);
        NEXT
        h->hide(k);
        continue;
    }
    /* the dot, one unit for a metre; what is farther away than the ring is drawn on it */
    V3 *place = e[i].entity->GetPosition();
    f32 dx = place->x, dz = place->z; dx -= player_x; dz -= player_z;
    f32 d = dx * dx + dz * dz;
    u32 width, height;
    if (d > (f32)(radius * radius - 4)) {
        d = (f32)radius / My_sqrtf(dx * dx + dz * dz);
        h->icon(k, D_802f60a8[PICTURE_ON_RIM], width, height);
        dx *= d; dz *= d;
    } else if (e[i].character) {
        h->icon(k, D_802f60a8[PICTURE_CHARACTER], width, height);
    } else {
        h->icon(k, D_802f60a8[PICTURE_THING], width, height);
    }
    f32 pulse;
    f32 x = (f32)centre_x + (dx * cos_yaw - dz * sin_yaw), y = (f32)centre_y - (dx * sin_yaw + dz * cos_yaw);
    h->size(k, width, height);
    h->pos(k, x, y);

    /* the pulse: a second sprite that grows and fades within 100 frames */
    NEXT
    pulse = e[n].pulse;
    if (pulse > 0.0f) {
        e[n].pulse = pulse - 0.1f;
        if (e[n].pulse <= 0.0f) { h->hide(k); e[n].pulse = 0.0f; }
        else {
            f32 size = 8.0f * (0.9f + (10.0f - pulse));
            int w = rnd(size), hh = rnd(size); h->pos(k, x, y); h->size(k, w, hh); h->alpha(k, 128.0f * pulse / 10.0f);
        }
    } else if (pulse < 0.0f) {
        e[n].pulse = 0.1f + pulse;
        if (e[n].pulse >= 0.0f) { h->hide(k); e[n].pulse = -10.0f; }
        else {
            f32 size = 8.0f * (0.9f + (10.0f + pulse));
            int w = rnd(size), hh = rnd(size); h->pos(k, x, y); h->size(k, w, hh); h->alpha(k, -128.0f * pulse / 10.0f);
        }
    }
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Speaker, AT(Speaker, uid, Shared_Character, uid) && AT(Speaker, skeleton, Shared_Character, anim.skeleton) && AT(Speaker, bone_matrices, Shared_Character, anim.bone_matrices) &&
    AT(Speaker, hp, Shared_Character, health.hp));
SAME_LAYOUT(Player, AT(Player, pos, Shared_Character, pos) && AT(Player, yaw, Shared_Character, yaw));
