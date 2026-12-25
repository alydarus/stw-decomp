/* TextureSets_FreeAll @ 80084b64 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct E22 { char p[4]; void *x4; void *x8; char q[4]; } E22;
extern E22 D_80384bc8[];
extern unsigned sda13_m73d0;
extern void *sda13_m6550;
extern void Memory_Free(void *);
extern void Memory_BeginTexturePalette(void);
extern void Memory_EndTexturePalette(void);
void TextureSets_FreeAll(void) {
    void **pp;
    unsigned i;
    void *z = 0;
    int off = 0;
    for (i = 0; i < sda13_m73d0; i++) {
        pp = (void **)((char *)D_80384bc8 + i * 16);
        Memory_Free(pp[2]);
        Memory_BeginTexturePalette();
        Memory_Free(*++pp);
        *pp = (void *)z;
        Memory_EndTexturePalette();
    }
    sda13_m6550 = 0;
    sda13_m73d0 = 0;
}
