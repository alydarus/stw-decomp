/* OSGetSaveRegion @ 80298b44  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin OSExec.c: __OSBootDol calls OSGetSaveRegion at 802978cc. OSReboot.c copies SaveStart and SaveEnd in that order. */

extern void* SaveStart;
extern void* SaveEnd;

void OSGetSaveRegion(void** start, void** end)
{
    *start = SaveStart;
    *end = SaveEnd;
}
