/* ring_emitter.h - particles that turn in a ring round an axis fixed to a bone (0x10) of the owner: 800e3d24 moves and spawns
 * pool 0 (slots 0..0x4f), 800e4390 pool 1 (slots 0x50..0x12f); 800e4f68 / 800e5020 construct and destroy it, 800e4be0 tests a
 * point against it. The particle fields say what these functions and 800e4b24 / 800e4b74 do with them. C++ only. */
#ifndef MATCH_RING_EMITTER_H
#define MATCH_RING_EMITTER_H

struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c) : x(a), y(b), z(c) {} };
struct M44 { float m[4][4]; };
struct RingParticle {
    V4 origin;
    V4 direction;               /* 0x10 the axis */
    float base_radius;          /* 0x20 */
    float radius_growth;        /* over the whole life */
    float distance;             /* from the origin, along the axis */
    float speed;
    float damping;              /* 0x30 the speed is multiplied by it each frame */
    float alpha_step;           /* in the second half of the life (800e4b74) */
    float alpha_remainder;
    float size_step;            /* 800e4b24 */
    float size_remainder;       /* 0x40 */
    float inverse_life;
    short life;                 /* frames */
    short frames_left;
    float Radius() const { return radius_growth * (1.0f - (float)frames_left * inverse_life) + base_radius; }
};
struct RingSkeleton { char p0[4]; int bone_count; char p8[0x624 - 8]; unsigned char bone_map[0x24]; };
struct RingOwner { char p0[0x188]; RingSkeleton *skeleton; M44 *bones; };
/* what the particles of one pool start with */
struct RingPool { RingOwner *owner; unsigned short start_size, end_size; float speed; int life; float damping; };
template <class Slot> struct RingEmitter {
    char p0[8];
    RingPool pool0;             /* 0x08 */
    char p1c[4];
    RingPool pool1;             /* 0x20 */
    char p34[4];
    unsigned char stopped;      /* 0x38 no new particles */
    char p39[0x68 - 0x39];
    Slot *slots[0x130];         /* 0x68 the sprite of each particle; size -1: free */
    RingParticle particles[0x130];
    char p5f68[0x5f98 - 0x5f68];
    int live0, live1;           /* 0x5f98 particles in use */
    unsigned next0, next1;      /* 0x5fa0 slot of the next particle */
    char p5fa8[4];
    void *texture;              /* 0x5fac cells taken by 8019a8f8 */
};

#endif
