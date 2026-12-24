/* BattleParser_ReadFloat @ 8016bdd8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Same reader as 8016c2f4 (structural twin 8016c5b4 in e42a817) accepting digits, '-' and '.', converted with
 * fn_802cd3e8 (atof-like, double result); -1.0f when a comment is met and comments are not allowed. Shape matches the
 * Xbox counterpart 0x0009e550: same tests, same flag handling, the string-to-number call at the end.
 * GC vtable 803115f0 has the destructor at +8 (8000ba74) and the refill method at +0x20 (8000bee4); Xbox 0x9e550 calls the stream methods out of line.
 * GC 8016bde0 lis r3, -0x7fc4 references D_803c5b88.
 * GC 8016be04 stb r0, -0x6b88(r13) references D_804790f8.
 * GC 8016c058 calls fn_802cd3e8 at 802cd3e8.
 */
#include "match/ctx.h"

/* character stream: +0x8 end of the loaded part, +0x10 end of data, +0x14 cursor; the virtual at +0x20 loads more */
struct T8016bdd8 {
    char p0[8];
    char *x8;
    char pc[4];
    char *x10;
    char *x14;
    char p18[4];
    /* vtable 0x803115f0 (vptr at +0x1c); the slot types are those the GC bodies show, as in 80188430 */
    virtual ~T8016bdd8();                  /* +08 fn_8000ba74 */
    virtual u8 xc_(u16 *, u8);           /* +0c Open__10PackedFileFPCUs */
    virtual u8 x10_();                   /* +10 FUN_8000bbc8 */
    virtual u8 x14_();                   /* +14 PackedFile_IsOpen */
    virtual u8 x18_(u8);                 /* +18 PackedFile_PutBack */
    virtual u32 x1c_(void *, u32);       /* +1c PackedFile_Read */
    virtual u8 x20_();                   /* +20 PackedFile_FillBuffer */

    bool at_end() { return x14 == x10; }
    char next() {
        if (x14 == x8 && !x20_()) {
            return -1;
        }
        return *x14++;
    }
};

extern "C" char D_803c5b88[];
extern "C" bool D_804790f8;

extern "C" double atof(const char *);

/* digits and '-' */
static inline u8 c_num(char c) {
    u8 r = 0;

    if ((c >= '0' && c <= '9') || c == '-') {
        r = 1;
    }
    return r;
}

extern "C" f32 BattleParser_ReadFloat(void *self, T8016bdd8 *s, u8 comments, u8 *ok) {
    char *p = D_803c5b88;

    D_804790f8 = 0;
    *p = s->next();
    while (!s->at_end()) {
        if (*p == '#') {
            p = D_803c5b88;
            if (!comments) {
                *ok = 0;
                return -1.0f;
            }
            if (!D_804790f8) {
                while (!s->at_end() && s->next() != '\n') {
                }
            }
        }
        if (c_num(*p) || *p == '.') {
            break;
        }
        *p = s->next();
    }
    if (ok) {
        *ok = 1;
    }
    while (!s->at_end()) {
        if (!(c_num(*p) || *p == '.')) {
            break;
        }
        p++;
        *p = s->next();
    }
    {
        int last = *p;

        *p = 0;
        D_804790f8 = last == '\n';
    }
    return atof(D_803c5b88);
}
