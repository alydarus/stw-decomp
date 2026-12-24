/* FlashLight_Start @ 80065f54 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
/* Field names: active (8005bf10 / 8005c168); id, range_sq (80065bf4); cell_count, cells, priority, time_left
   (80065f54: 80071c04 lists the cells in range). */
//CPP
struct V4 { float a, b, c, d; };
struct S21 { V4 v; float range_sq; char p[0x24 - 0x14]; unsigned char active; char q[3]; int id; float cells; char r[0x50 - 0x30]; int cell_count; float time_left; unsigned char priority; };
extern "C" void *sda13_m7538;
extern "C" void Grid_GetCellsInRadius(void *, const V4 *, float, float *, int, int *);
extern "C" void HwLights_SetPosition(int, const V4 *);
extern "C" void HwLights_SetColourAndRange(int, void *, float);
extern "C" void FlashLight_Start(S21 *s, const V4 &v, void *a, unsigned char c, float f, float g) {
    if (s->active == 0 || c > s->priority) {
        s->priority = c;
        s->time_left = g;
        Grid_GetCellsInRadius(sda13_m7538, &v, f, &s->cells, 9, &s->cell_count);
        s->v = v;
        s->range_sq = f * f;
        HwLights_SetPosition(s->id, &v);
        HwLights_SetColourAndRange(s->id, a, s->range_sq);
        s->active = 1;
    }
}
