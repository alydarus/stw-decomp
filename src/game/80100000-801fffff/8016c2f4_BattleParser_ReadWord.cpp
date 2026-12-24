/* BattleParser_ReadWord @ 8016c2f4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Rewritten from its structural twin 8016c5b4 (e42a817), which inlines this word reader and then looks the word up;
 * here it stands alone and returns the 0x803c5b88 buffer. The Xbox build has the same reader as methods (number
 * reader 0x0009e550: stream get and end test out of line, buffer 0x100 bytes followed by the newline flag). The
 * first parameter is not read (a this pointer on Xbox). Character classes are written out as the code tests them.
 * GC vtable 803115f0 has the destructor at +8 (8000ba74) and the refill method at +0x20 (8000bee4); Xbox 0x9e550 calls the stream methods out of line.
 * GC 8016c2fc lis r3, -0x7fc4 references D_803c5b88.
 * GC 8016c320 stb r0, -0x6b88(r13) references D_804790f8.
 */
#include "match/ctx.h"

/* character stream: +0x8 end of the loaded part, +0x10 end of data, +0x14 cursor; the virtual at +0x20 loads more */
struct T8016c2f4 {
    char p0[8];
    char *x8;
    char pc[4];
    char *x10;
    char *x14;
    char p18[4];
    /* vtable 0x803115f0 (vptr at +0x1c); the slot types are those the GC bodies show, as in 80188430 */
    virtual ~T8016c2f4();                  /* +08 fn_8000ba74 */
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

/* letters and '_' */
static inline u8 c_alpha(char c) {
    u8 r = 0;

    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == '_') {
        r = 1;
    }
    return r;
}

/* letters, '_', digits and '-' */
static inline u8 c_word(char c) {
    u8 r = 0;

    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == '_' || (c >= '0' && c <= '9') || c == '-') {
        r = 1;
    }
    return r;
}

extern "C" char *BattleParser_ReadWord(void *self, T8016c2f4 *s, u8 comments, u8 *ok) {
    char *p = D_803c5b88;

    D_804790f8 = 0;
    *p = s->next();
    while (!s->at_end()) {
        if (*p == '#') {
            p = D_803c5b88;
            if (!comments) {
                *ok = 0;
                return 0;
            }
            if (!D_804790f8) {
                while (!s->at_end() && s->next() != '\n') {
                }
            }
        }
        if (c_alpha(*p)) {
            break;
        }
        *p = s->next();
    }
    if (ok) {
        *ok = 1;
    }
    while (!s->at_end()) {
        if (!c_word(*p)) {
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
    return D_803c5b88;
}
