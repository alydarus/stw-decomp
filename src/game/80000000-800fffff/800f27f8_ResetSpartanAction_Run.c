/* ResetSpartanAction_Run @ 800f27f8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct G28 { char p[0x18]; unsigned char current_level; char q[3]; int checkpoint; unsigned char health_points, power_points, damage_points; char r; int start_total; } G28;
extern G28 D_803A7B14;
extern void *sda13_m74e0;
extern void Frontend_ReadGameValues(void *);
extern void Frontend_ShowGameValues(void *);
extern void Run__6ActionFPvPv(void *, void *, void *);
void Run__18ResetSpartanActionFPvPv(void *a, void *b, void *c) {
    Frontend_ReadGameValues(sda13_m74e0);
    D_803A7B14.health_points = 0;
    D_803A7B14.power_points = 0;
    D_803A7B14.damage_points = 0;
    D_803A7B14.start_total = 0;
    D_803A7B14.current_level = 1;
    D_803A7B14.checkpoint = 0x3e7;
    Frontend_ShowGameValues(sda13_m74e0);
    Run__6ActionFPvPv(a, b, c);
}
