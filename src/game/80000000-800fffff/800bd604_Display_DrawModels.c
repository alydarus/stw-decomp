/* Display_DrawModels @ 800bd604  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/user_interface.h"

void update__1OFv(void *);

void Display_DrawModels(UserInterface *ui) {
    if (ui->shown != 0) {
        update__1OFv(ui->radar);
    }
}
