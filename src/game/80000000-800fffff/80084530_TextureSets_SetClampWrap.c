/* TextureSets_SetClampWrap @ 80084530 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct In12 { char p[4]; unsigned cnt; } In12;
typedef struct E12 { char p[4]; In12 *x4; char *x8; char q[4]; } E12;
extern E12 D_80384bc8[];
extern unsigned sda13_m73d0;
extern void GXInitTexObjWrapMode(void *, int, int);
void TextureSets_SetClampWrap(void) {
    unsigned i, j;
    for (i = 0; i < sda13_m73d0; i++) {
        for (j = 0; j < D_80384bc8[i].x4->cnt; j++) GXInitTexObjWrapMode(D_80384bc8[i].x8 + j * 32, 0, 0);
    }
}
