/* Display_Show @ 800bdd98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/user_interface.h"

void Start__8MessagesFv(void *);
void Start__6BannerFv(void *);

void Display_Show(UserInterface *ui) {
    ui->shown = 1;
    ui->alpha = 0.0f;
    Start__8MessagesFv(ui->messages);
    Start__6BannerFv(ui->banner);
}
