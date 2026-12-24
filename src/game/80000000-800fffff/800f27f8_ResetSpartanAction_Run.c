/* ResetSpartanAction_Run @ 800f27f8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct G28 { char p[0x18]; unsigned char x18; char q[3]; int x1c; unsigned char x20, x21, x22; char r; int x24; } G28;
extern G28 D_803A7B14;
extern int sda13_m74e0;
extern void Frontend_ReadGameValues(int);
extern void Frontend_ShowGameValues(int);
extern void Run__6ActionFii(int, int, int);
void ResetSpartanAction_Run(int a, int b, int c) {
    Frontend_ReadGameValues(sda13_m74e0);
    D_803A7B14.x20 = 0;
    D_803A7B14.x21 = 0;
    D_803A7B14.x22 = 0;
    D_803A7B14.x24 = 0;
    D_803A7B14.x18 = 1;
    D_803A7B14.x1c = 0x3e7;
    Frontend_ShowGameValues(sda13_m74e0);
    Run__6ActionFii(a, b, c);
}
