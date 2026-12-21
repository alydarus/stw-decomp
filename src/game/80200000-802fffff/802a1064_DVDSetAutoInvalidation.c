/* DVDSetAutoInvalidation @ 802a1064  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin OSExec.c: __OSBootDolSimple calls DVDSetAutoInvalidation at 802974a4. dvd.c exchanges autoInvalidation and returns its previous value. */

extern int autoInvalidation;

int DVDSetAutoInvalidation(int autoInval)
{
    int previous = autoInvalidation;
    autoInvalidation = autoInval;
    return previous;
}
