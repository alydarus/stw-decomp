/* AreaAttack_HitCharacters @ 800ddb6c  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.3 Astra; starting draft: upstream context best clean draft) */
/* GC 800ddc90, 800ddcb4 and 800ddcc0-800ddccc give the byte strides and
 * the head pointer at +0x100. The grid lookup has no separate bounds check.
 * The offset is formed before the grid base is loaded (800ddcc0-800ddcc8), so the
 * lookup is written as a byte offset from the base.
 * GC 800ddce0-800ddcfc uses the low byte of +0x34 for the table and shifts
 * by the byte at +0x232 without checking its range.
 * GC 800ddd48 tests the low byte of the result from 800ddf80 at 800ddd4c.
 * GC 800ddd8c reads unset f31 into the fourth component at sp+0x14.
 * GC 800ddeb8 passes the owner's +0x14 address in r6 (800dde9c).
 * GC 800ddf00 and 800ddf08 advance the list on separate height-test paths.
 * Positions, direction and radius are inferred from the grid and dot products.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct Flags {
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
};

struct Vec4 {
    float x, y, z, w;

    Vec4(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct Owner {
    char p0[6];
    u16 h6;
    char p8[0xc];
    float x14[3];
    char p20[0x5d1 - 0x20];
    Flags f5d1;
    char p5d2[2];
    float x5d4, x5d8, x5dc, x5e0;
};

struct Body {
    char p0[0x14];
    float x, y, z;
    char p20[0x232 - 0x20];
    u8 x232;
    Flags f233, f234;
    char p235[0x61c - 0x235];
    Body *next;
};

struct Area {
    Vec4 position, direction;
    float radius, limit, speed;
    Owner *owner;
    u32 x30, x34;
    char p38[4];
    Flags f3c;
    char p3d[0x1b1 - 0x3d];
    u8 x1b1;
};

extern "C" {
    extern float D_80360434[];
    extern u32 D_8038ca98[];
    extern char *sda_m7538;
    u8 AreaAttack_WasHit(Area *, Body *);
    float fabsf_ptr(float *);
    int Character_TakeMeleeHit(Body *, Owner *, void *);
    void Character_TakeImpact(Body *, u16, Owner *, u32, u8);
    void Character_TakeHit2(Body *, Owner *, u16, float *, int, u8);
    void AreaAttack_MarkHit(Area *, Body *);
}

extern "C" void AreaAttack_HitCharacters(Area *area)
{
    float w;
    area->radius += area->speed * D_80360434[1];
    if (area->radius > area->limit) {
        area->f3c.a1 = 0;
        return;
    }
    if (area->owner && area->x30 != area->owner->h6)
        area->owner = 0;

    float r2 = area->radius * area->radius;
    Vec4 lo(area->position.x - area->radius, 0.0f, area->position.z - area->radius);
    if (lo.x < -319.0f) lo.x = -319.0f;
    if (lo.z < -319.0f) lo.z = -319.0f;
    Vec4 hi(area->position.x + area->radius, 0.0f, area->position.z + area->radius);
    if (hi.x > 319.0f) hi.x = 319.0f;
    if (hi.z > 319.0f) hi.z = 319.0f;

    u32 minZ = (u32)(int)(320.0f + lo.z) >> 4;
    u32 maxX = (u32)(int)(320.0f + hi.x) >> 4;
    u32 maxZ = (u32)(int)(320.0f + hi.z) >> 4;
    for (u32 x = (u32)(int)(320.0f + lo.x) >> 4; x <= maxX; ++x) {
        for (u32 z = minZ; z <= maxZ; ++z) {
            Body *body = *(Body **)(sda_m7538 + x * 0x2a80 + z * 0x110 + 0x100);
            while (body) {
                if (area->f3c.a0 && !((1u << body->x232) & D_8038ca98[(u8)area->x34])) {
                    body = body->next;
                    continue;
                }
                if (body->f233.a0 || body->f233.a3) {
                    body = body->next;
                    continue;
                }
                if (body->f234.a1) {
                    body = body->next;
                    continue;
                }
                if (AreaAttack_WasHit(area, body)) {
                    body = body->next;
                    continue;
                }

                Vec4 d(body->x - area->position.x, body->y - area->position.y,
                       body->z - area->position.z, w);
                if (area->f3c.a3 && d.x * area->direction.x + d.z * area->direction.z < 0.0f) {
                    body = body->next;
                    continue;
                }
                if (fabsf_ptr(&d.y) < 1.5f) {
                    if (d.x * d.x + d.z * d.z < r2) {
                        if (area->f3c.a2) {
                            int result;
                            if (area->owner) {
                                result = Character_TakeMeleeHit(body, area->owner, 0);
                            } else {
                                Character_TakeImpact(body, 4, 0, 0x32, 0);
                                result = 2;
                            }
                            if (result == 2) ++area->x1b1;
                        } else {
                            Owner *owner = area->owner;
                            if (owner) {
                                owner->f5d1.a3 = 1;
                                owner->x5d4 = area->position.x;
                                owner->x5d8 = area->position.y;
                                owner->x5dc = area->position.z;
                                owner->x5e0 = area->position.w;
                            }
                            if (area->owner)
                                Character_TakeHit2(body, area->owner, 0, area->owner->x14, 1, area->f3c.a4 != 0);
                            else
                                Character_TakeImpact(body, 4, 0, 0, 0);
                            if (area->owner) area->owner->f5d1.a3 = 0;
                        }
                        AreaAttack_MarkHit(area, body);
                    }
                    body = body->next;
                } else {
                    body = body->next;
                }
            }
        }
    }
}
