/* r3 @ 800f27f8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct G28 { char p[0x18]; unsigned char x18; char q[3]; int x1c; unsigned char x20, x21, x22; char r; int x24; } G28;
extern G28 D_803A7B14;
extern int sda13_m74e0;
extern void fn_800f25a4(int);
extern void fn_800f2654(int);
extern void Run__6ActionFii(int, int, int);
void fn_800f27f8(int a, int b, int c) {
    fn_800f25a4(sda13_m74e0);
    D_803A7B14.x20 = 0;
    D_803A7B14.x21 = 0;
    D_803A7B14.x22 = 0;
    D_803A7B14.x24 = 0;
    D_803A7B14.x18 = 1;
    D_803A7B14.x1c = 0x3e7;
    fn_800f2654(sda13_m74e0);
    Run__6ActionFii(a, b, c);
}
