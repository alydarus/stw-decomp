/* CrassusTacticalModule_init @ 801e0094  EXACT GC/2.7 -O4,s -str pool -relax_pointers - alydarus (AI-generated); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* reset of the tactical module of Crassus: looks up the entities of the fight with Medusa's head by name. Without the
   trigger or the places the fight is off (r13-0x6838 stays empty). GetCharacter of a character returns itself (80049d40). */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" {
int sprintf(char *, const char *, ...);
EntityInterface *EntityManager_find_by_name(void *, char *, int);
void PowerState_clear_power(PowerState *);
extern char D_8035B330[];
}
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT"
};
struct Gb { char pad[0x753]; Bits8 f; };
extern Gb D_80448BC0;
struct V { float x, y, z, w; };
extern V D_8038B5DC;
extern EntityInterface *D_803CC4C4[8];
/* the character with its virtuals: the first one gives the name */
struct Named { virtual const char *name(); char pad4[0x10]; V pos; };
extern Character *sda13_m6838;
extern "C" void CrassusTacticalModule_init(CrassusTacticalModule *m) {
    char buf[0x100];
    m->base.state = 1;
    m->base.timer = 0.0f;
    m->base.max_delay = 2.0f;
    m->base.x94.b1 = 0; m->base.x94.b2 = 0; m->base.x94.b3 = 0; m->base.x94.b6 = 0; m->base.x94.b7 = 0;
    m->power_wait = 0.0f;
    m->elapsed = 0.0f;
    sprintf(buf, "%s_Trigger_Medusa", ((Named *)m->base.tactical.base.host)->name());
    m->trigger = EntityManager_find_by_name(D_8035B330, buf, 1);
    m->place_count = 8;
    for (signed char j = 0; j < 8; j++) {
        sprintf(buf, "%s_m%d", ((Named *)m->base.tactical.base.host)->name(), j + 1);
        EntityInterface *p = EntityManager_find_by_name(D_8035B330, buf, 1);
        D_803CC4C4[j] = p;
        if (D_803CC4C4[j] == 0) {
            m->place_count = j;
            break;
        }
    }
    for (signed char k = m->place_count; k < 8; k++) D_803CC4C4[k] = 0;
    if (m->trigger == 0 || m->place_count == 0) {
        sda13_m6838 = 0;
    } else {
        sda13_m6838 = m->base.tactical.base.host;
        D_80448BC0.f.b1 = 1;
    }
    sprintf(buf, "%s_Medusa", ((Named *)m->base.tactical.base.host)->name());
    EntityInterface *p2 = EntityManager_find_by_name(D_8035B330, buf, 1);
    if (p2 == 0) {
        m->medusa = 0;
    } else {
        m->medusa = (Character *)p2->GetCharacter();
        if (m->medusa == 0) {
            m->place_count = 0;
        } else {
            D_8038B5DC = ((Named *)m->base.tactical.base.host)->pos;
        }
    }
    if (m->medusa) {
        sprintf(buf, "%s_Stopwatch", ((Named *)m->base.tactical.base.host)->name());
        m->stopwatch = (Stopwatch *)EntityManager_find_by_name(D_8035B330, buf, 1);
    } else {
        m->stopwatch = 0;
    }
    m->blast = 0;
    m->place = 0;
    m->flags.b1 = 0; m->flags.b2 = 0;
    m->base.x95.b1 = 0;
    m->flags.b0 = 0;
    PowerState_clear_power(m->base.tactical.base.host->power);
}
