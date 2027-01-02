/* MinotaurSpecial_StartChargeNearVictim @ 80240d68  EXACT GC/2.7 - gama20000 (AI-generated: Kimi k3.1-pro draft, finished with Claude Opus 5.5, GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* GC 8023fd60 and 802412c4 test the low byte from 80241714; Xbox 0xbb4c6 tests AL from 0xba030. GC 80241950..80241968 reads the two inputs and writes both outputs. */
/* Xbox 0xbb330 snaps the position and calculates the direction. GC 802413b4 writes two consecutive vectors and reads the third argument. The guarded local byte is initialised on first use; GC stores an unset fourth component in D_804482f4. */
/* Xbox 0xb9c46..0xb9c66 copies four lanes before scaling the temporary by value; GC 80241368/80241370 pass the same vector as both vector arguments to 80136414. */
/* GC 8023fa7c stores its fourth argument with stb at 8023fb74/8023fb78 and 802412d0 passes the direction byte with a plain mr; declaring that argument int makes the call add a clrlwi, so it stays u8 here although the published callers use int. */
#include "include/game/inl_shared.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
/* Xbox: 3-float constructor 0x1ad190 (w left unset), operator/= 0x1ad320 (one reciprocal, three products),
   operator- 0x1ad760 returning by value. */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 &operator/=(f32 s) {
        f32 r = 1.0f / s;
        x *= r; y *= r; z *= r;
        return *this;
    }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
#define SHARED_OWN_V4
#include "match/minotaur_special.h"
#include "include/power_state.h"
struct T0 { float x0; float x4; float x8; };
extern "C" T0 D_80360434;
extern V4 D_804482f4;
extern V4 D_804482a4;
extern f32 sda13_m7c28;
extern "C" {
void MinotaurSpecial_GetBoxNearVictim(MinotaurSpecial *, V4 *, V4 *);
void MinotaurSpecial_WallLineFromSide(MinotaurSpecial *, V4 *, V4 *, const V4 *, u8, const V4 *);
u8 MinotaurSpecial_IsLinedUp(MinotaurSpecial *, V4 *, V4 *, u8);
void MinotaurSpecial_StartCharge(MinotaurSpecial *, V4 *, V4 *, u8);
void GrabModule_SetState(MinotaurSpecial *, u32);
void SteeringHelper_set_goals(SteeringHelper *, V4 *, V4 *, u8);
}
extern "C" double atan2(double, double);

/* the middle of the nearest cell; the Minotaur's cells are 8 units wide (80478058) */
static inline V4 NearestCell(const V4 &place) {
    V4 inCells = place;
    inCells /= sda13_m7c28;
    int cellX = rndi(inCells.x);
    int cellZ = rndi(inCells.z);
    return V4(sda13_m7c28 * (f32)cellX, place.y, sda13_m7c28 * (f32)cellZ);
}
/* which way `to` lies: 1 or 2 along z, 4 or 8 along x (MinotaurSpecial::side) */
static inline u8 SideOf(const V4 *to, const V4 *from) {
    V4 way = *to - *from;
    f32 angle = wrap(atan2(way.x, way.z), 6.28318548f);
    if (angle >= 0.0f) {
        if (angle < 0.785398185f) return 1;
        if (angle < 2.3561945f) return 4;
        return 2;
    }
    if (angle > -0.785398185f) return 1;
    if (angle > -2.3561945f) return 8;
    return 2;
}

extern "C" void MinotaurSpecial_StartChargeNearVictim(MinotaurSpecial *special);
/* Plans a charge along the line of cells the victim stands on, in the direction the victim lies, and starts it once the Minotaur stands on that line
   (within 1.5 units, 80241714). Until then he goes to the near end of the line. He wants to charge when the victim is 7 to 15 units away or out of
   reach, when the time for the next charge has come, or when the victim is guarding. */
void MinotaurSpecial_StartChargeNearVictim(MinotaurSpecial *special)
{
    V4 nearEnd;
    V4 farEnd;
    V4 box[2];
    f32 reach;
    u8 side;
    u8 wants;
    u8 yes;
    reach = sda13_m7c28 * special->reach;
    D_804482f4 = NearestCell(special->target->pos);
    MinotaurSpecial_GetBoxNearVictim(special, box, &D_804482f4);
    if (special->flags.b2) {
        V4 ownCell = NearestCell(special->owner->pos);
        side = SideOf(&ownCell, &special->owner->pos);
    } else {
        side = SideOf(&special->target->pos, &special->owner->pos);
    }
    MinotaurSpecial_WallLineFromSide(special, &nearEnd, &farEnd, &D_804482f4, side, box);
    wants = 0;
    yes = 1;
    {
        if (!((WHOLE_BYTE(special->manager->owner->activity.data.flags.byte.hi) >> 5) & 1)) { if (!((WHOLE_BYTE(special->manager->owner->activity.data.flags.byte.hi) >> 6) & 1)) yes = 0; }
    }
    if (yes || (special->flags.b2 && (WHOLE_BYTE(special->owner->state30c) >> 7) & 1)) {
        if (special->flags.b2) {
            wants = 1;
        } else {
            PowerState *power = special->target->power;
            if (power && power->guard) wants = 1;
        }
        if (special->owner->health.dist_sq < 49.0f) {
            GrabModule_SetState(special, 0);
        } else {
            GrabModule_SetState(special, 0);
            if (special->owner->health.dist_sq < 225.0f || special->owner->health.dist_sq > reach * reach) wants = 1;
            else if (special->next_charge <= D_80360434.x0) wants = 1;
        }
    }
    static u8 allowed = 1;
    yes = 0;
    if (wants && allowed) yes = 1;
    if (yes && MinotaurSpecial_IsLinedUp(special, &farEnd, &special->owner->pos, side)) {
        MinotaurSpecial_StartCharge(special, &nearEnd, &farEnd, side);
        if (special->flags.b2) special->step = 9;
        else special->step = 7;
    } else {
        /* out of reach, or a charge more than 10 seconds overdue: the other way of moving */
        yes = 0;
        if (special->owner->health.dist_sq > reach * reach || 10.0f + special->next_charge < D_80360434.x0) yes = 1;
        if (yes) special->steering->move_mode = 1;
        else special->steering->move_mode = 0;
        SteeringHelper_set_goals(special->steering, &nearEnd, &nearEnd, 0);
        D_804482a4 = nearEnd;
    }
}
