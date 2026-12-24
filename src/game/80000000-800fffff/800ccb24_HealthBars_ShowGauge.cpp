/* HealthBars_ShowGauge @ 800ccb24 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
/* Gauge of the target (800cb5f0) with its power bar: 800c2980 takes the maximum power and the power (power_state.h). */
//CPP
struct Sh { short p[12]; short max_power, power; };
struct Q23 { int dummy; };
struct P23 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual int v42(); virtual int v43(); virtual int v44(); virtual int v45(); virtual int v46(); virtual int v47(); virtual int v48(); virtual int v49(); virtual int v50(); virtual int v51(); virtual int v52(); virtual int v53(); virtual int v54(); virtual int v55(); virtual int v56(); virtual int v57(); virtual int v58(); virtual int v59(); virtual int v60b(); virtual unsigned v61(); char pad[0xc0 - 4]; Sh *power; };
struct S23;
struct O23 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); virtual int v20(); virtual int v21(); virtual int v22(); virtual int v23(); virtual int v24(); virtual int v25(); virtual int v26(); virtual int v27(); virtual int v28(); virtual int v29(); virtual int v30(); virtual int v31(); virtual int v32(); virtual int v33(); virtual int v34(); virtual int v35(); virtual int v36(); virtual int v37(); virtual int v38(); virtual int v39(); virtual int v40(); virtual int v41(); virtual P23 *v42(); };
struct S23 { char p[0x40]; unsigned char active; char q[0x44 - 0x41]; char power_bar[0x80 - 0x44]; O23 *target_object; };
extern "C" void Gauge_Show(S23 *, int, int, int, unsigned);
extern "C" void PowerBars_SetLevels(void *, int, int);
extern "C" void HealthBars_ShowGauge(S23 *s, O23 *o, int a) {
    if (s->active == 0) {
        P23 *p = o->v42();
        if (p) {
            if (o != s->target_object) {
                unsigned q = p->v61();
                if (q) {
                    s->target_object = o;
                    Gauge_Show(s, a, p->v60b(), 0, q);
                    if (p->power) PowerBars_SetLevels(s->power_bar, p->power->max_power, p->power->power);
                }
            }
        }
    }
}
