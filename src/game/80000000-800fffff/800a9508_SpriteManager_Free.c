/* SpriteManager_Free @ 800a9508 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct Sl10 { char p[0x100]; char rects[0x40]; char colours[0x40]; char angles[0x10]; } Sl10;    /* SpriteBlock of match/sprite_block.h */
typedef struct Mg10 { char p[4]; int cnt; char q[4]; Sl10 *slots[8]; } Mg10;
extern void __destroy_arr(void *, void *, int, int);
extern void __dt__11SpriteAngleFv(void);
extern void __dt__10SpriteRectFv(void);
extern void Memory_Free(void *);
void SpriteManager_Free(Mg10 *m, int idx) {
    Sl10 *s;
    Sl10 **sp = (Sl10 **)((char *)m + idx * 4);
    s = sp[3];
    if (s) {
        __destroy_arr(s->angles, (void *)__dt__11SpriteAngleFv, 1, 0x10);
        __destroy_arr(s->rects, (void *)__dt__10SpriteRectFv, 4, 0x10);
        Memory_Free(s);
    }
    sp[3] = 0;
    m->cnt = m->cnt - 1;
}
