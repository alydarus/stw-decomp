/* hit_precheck_invulnerable @ 8004d394 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand)  */
#include "match/N1/critical/ctx_crit.h"
struct F8 { unsigned char b80:1, b40:1, b20:1, b10:1, b08:1, b04:1, b02:1, b01:1; };
#define FB(x) ((F8 *)&(x))
struct StatsH { unsigned char pad[0x69]; unsigned char missile_defence; unsigned char pad2[0x78 - 0x6a]; unsigned char f78; };
// 8004d394  HitPrecheck: true = the hit is refused, *out_result is what the caller returns
bool hit_precheck_invulnerable(Character *v, int *out_result, Character *shooter, bool hostile, bool fixed)
{
    if (FB(v->state30c)->b20) { *out_result = 3; return true; }
    bool invuln = FB(v->flags5d0)->b10 || v->health.mode == 2 || v->health.mode == 3;
    if (invuln) {
        if (!fixed) {
            if (v->char_type == 0x1f || v->char_type == 0x11 || v->char_type == 0x33) {
                if (shooter) {
                    FB(v->flags235)->b04 = 1;
                    *out_result = 5;
                    return true;
                }
                *out_result = 1;
                return true;
            }
        }
        if (shooter) {
            if (shooter->char_type == 0x11) return false;
        }
        *out_result = 1;
        return true;
    }
    if (!fixed) {
        if (FB(v->flags5d0)->b08 || ((StatsH *)v->health.stats)->missile_defence > 100) { *out_result = 1; return true; }
    }
    if (!fixed) {
        if (*(unsigned char *)((char *)v + 0x5fc) > 3 || FB(((StatsH *)v->health.stats)->f78)->b04) { *out_result = 1; return true; }
    }
    if (!hostile) {
        if (!FB(((StatsH *)v->health.stats)->f78)->b02) { *out_result = 3; return true; }
    }
    return false;
}
