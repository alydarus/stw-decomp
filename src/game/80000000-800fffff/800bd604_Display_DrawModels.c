/* Display_DrawModels @ 800bd604  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/user_interface.h"

void DrawModels__5RadarFv(void *);

void Display_DrawModels(UserInterface *ui) {
    if (ui->shown != 0) {
        DrawModels__5RadarFv(ui->radar);
    }
}
