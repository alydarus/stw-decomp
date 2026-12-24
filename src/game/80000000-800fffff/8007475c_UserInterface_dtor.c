/* UserInterface_dtor @ 8007475c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: the parts carry the names of their destructors here; health_bars: 80191e50 HealthBars_Add gets +0xcd4; radar: 8002f13c */
/* Name (gama20000, PR 186): 80074160 passes the object stored at 80073408, before the text "After loading UI" (802eef7e). */
#include "match/ctx.h"
/* the parts of the user interface, each with its own destructor; not named by any text */
typedef struct UserInterface {
    char x0[0xd0];
    char ring_timer[0x188 - 0xd0];
    char power_bars[0x1c4 - 0x188];
    char power_gauge[0x1f8 - 0x1c4];
    char radar[8];
    char radar_lines[0x1a][0x68];
    char pc90[0xca0 - 0xc90];
    char stopwatch[0xcbc - 0xca0];
    char overlay_sprites[0xcd4 - 0xcbc];
    char health_bars[0x1c44 - 0xcd4];
    char round_timer[0x1c54 - 0x1c44];
    char sprite_slots[4];
} UserInterface;
extern char __dt__9RadarSlotFv[];
void Free__9PageArrayFv(char *);
void __dt__5ScoreFv(char *, s32);
void __dt__4PageFv(char *, s32);
void PowerGauge_dtor(char *, s32);
void RingTimer_dtor(char *, s32);
void RoundTimer_dtor(char *, s32);
void __dt__16StopwatchDisplayFv(char *, s32);
void __dt__8TextListFv(char *, s32);
void __dt__5ListsFv(char *, s32);
void Memory_Free(UserInterface *);
void __destroy_arr(void *, char *, s32, s32);

UserInterface *UserInterface_dtor(UserInterface *ui, s16 del) {
    char *lines;

    if (ui != 0) {
        if (ui->sprite_slots != 0) {
            Free__9PageArrayFv(ui->sprite_slots);
        }
        RoundTimer_dtor(ui->round_timer, -1);
        __dt__8TextListFv(ui->health_bars, -1);
        __dt__5ListsFv(ui->overlay_sprites, -1);
        __dt__16StopwatchDisplayFv(ui->stopwatch, -1);
        if (ui->radar != 0) {
            lines = ui->radar_lines[0];
            if (lines != 0) {
                __destroy_arr(lines, __dt__9RadarSlotFv, 0x68, 0x1a);
            }
        }
        PowerGauge_dtor(ui->power_gauge, -1);
        __dt__4PageFv(ui->power_bars, -1);
        RingTimer_dtor(ui->ring_timer, -1);
        __dt__5ScoreFv(ui->x0, -1);
        if (del > 0) {
            Memory_Free(ui);
        }
    }
    return ui;
}
