/* ErrorCode2Num @ 802a185c  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised by OpenAI Codex) */
/* DVD error lookup. The two passes of nine comparisons at 802a185c..802a194c cover all
 * 18 words at 80345a20, including the final zero. __DVDStoreErrorCode calls it at 802a19b4. */
#include "refs/pikmin2/include/types.h"

static u32 lbl_80345a20[] = {
    0x00000000, 0x00023a00, 0x00062800, 0x00030200, 0x00031100, 0x00052000,
    0x00052001, 0x00052100, 0x00052400, 0x00052401, 0x00052402, 0x000b5a01,
    0x00056300, 0x00020401, 0x00020400, 0x00040800, 0x00100007, 0x00000000,
};

u8 ErrorCode2Num(u32 errorCode)
{
    u32 i;

    for (i = 0; i < sizeof(lbl_80345a20) / sizeof(lbl_80345a20[0]); i++) {
        if (lbl_80345a20[i] == errorCode) {
            return i;
        }
    }

    if (errorCode >= 0x00100000 && errorCode <= 0x00100008) {
        return 17;
    }
    return 29;
}
