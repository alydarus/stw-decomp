/* AreaAttack_HitCharacters @ 800ddb6c  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.3 Astra; starting draft: upstream context best clean draft); polished by CosmicDaddy420 (AI-generated: Claude Opus 5.5) */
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


struct V4 {
    float x, y, z, w;

    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Cell { char p0[0x100]; Character *first; };    /* cell of the collision grid, as in 801cad60 and 80071c04 (+0x100 heads the list) */



struct Area {
    V4 position, direction;
    float radius, limit, speed;
    Character *owner;
    u32 owner_uid, alliance_group;
    char p38[4];
    Bits8 f3c;
    char p3d[0x1b1 - 0x3d];
    u8 landed_count;
};

extern "C" {
    extern float D_80360434[];
    extern u32 D_8038ca98[];
    extern char *sda_m7538;
    u8 AreaAttack_WasHit(Area *, Character *);
    float fabsf_ptr(float *);
    int Character_TakeMeleeHit(Character *, Character *, void *);
    void Character_TakeImpact(Character *, u16, Character *, u32, u8);
    void Character_TakeHit2(Character *, Character *, u16, float *, int, u8);
    void AreaAttack_MarkHit(Area *, Character *);
}

extern "C" void AreaAttack_HitCharacters(Area *area)
{
    float w;
    area->radius += area->speed * D_80360434[1];
    if (area->radius > area->limit) {
        area->f3c.b1 = 0;
        return;
    }
    if (area->owner && area->owner_uid != area->owner->uid)
        area->owner = 0;

    float r2 = area->radius * area->radius;
    V4 lo(area->position.x - area->radius, 0.0f, area->position.z - area->radius);
    if (lo.x < -319.0f) lo.x = -319.0f;
    if (lo.z < -319.0f) lo.z = -319.0f;
    V4 hi(area->position.x + area->radius, 0.0f, area->position.z + area->radius);
    if (hi.x > 319.0f) hi.x = 319.0f;
    if (hi.z > 319.0f) hi.z = 319.0f;

    u32 minZ = (u32)(int)(320.0f + lo.z) >> 4;
    u32 maxX = (u32)(int)(320.0f + hi.x) >> 4;
    u32 maxZ = (u32)(int)(320.0f + hi.z) >> 4;
    for (u32 x = (u32)(int)(320.0f + lo.x) >> 4; x <= maxX; ++x) {
        for (u32 z = minZ; z <= maxZ; ++z) {
            Character *body = ((Cell *)(sda_m7538 + x * 0x2a80 + z * 0x110))->first;
            while (body) {
                if (area->f3c.b0 && !((1u << body->alliance_group) & D_8038ca98[(u8)area->alliance_group])) {
                    body = body->link.next;
                    continue;
                }
                if (body->flags233.b0 || body->flags233.b3) {
                    body = body->link.next;
                    continue;
                }
                if (body->flags234.b1) {
                    body = body->link.next;
                    continue;
                }
                if (AreaAttack_WasHit(area, body)) {
                    body = body->link.next;
                    continue;
                }

                V4 d(body->pos.x - area->position.x, body->pos.y - area->position.y,
                       body->pos.z - area->position.z, w);
                if (area->f3c.b3 && d.x * area->direction.x + d.z * area->direction.z < 0.0f) {
                    body = body->link.next;
                    continue;
                }
                if (fabsf_ptr(&d.y) < 1.5f) {
                    if (d.x * d.x + d.z * d.z < r2) {
                        if (area->f3c.b2) {
                            int result;
                            if (area->owner) {
                                result = Character_TakeMeleeHit(body, area->owner, 0);
                            } else {
                                Character_TakeImpact(body, 4, 0, 0x32, 0);
                                result = 2;
                            }
                            if (result == 2) ++area->landed_count;
                        } else {
                            Character *owner = area->owner;
                            if (owner) {
                                owner->flags5d1.b3 = 1;
                                owner->blast_pos.x = area->position.x;
                                owner->blast_pos.y = area->position.y;
                                owner->blast_pos.z = area->position.z;
                                owner->blast_pos.w = area->position.w;
                            }
                            if (area->owner)
                                Character_TakeHit2(body, area->owner, 0, (&area->owner->pos.x), 1, area->f3c.b4 != 0);
                            else
                                Character_TakeImpact(body, 4, 0, 0, 0);
                            if (area->owner) area->owner->flags5d1.b3 = 0;
                        }
                        AreaAttack_MarkHit(area, body);
                    }
                    body = body->link.next;
                } else {
                    body = body->link.next;
                }
            }
        }
    }
}
