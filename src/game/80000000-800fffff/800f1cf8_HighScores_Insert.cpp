/* HighScores_Insert @ 800f1cf8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra)
   Rewrite of a machine-tuned match, from the DOL and the Xbox build (0x17f560, where the value and the loop index are
   globals too). Inserts a value into the seven-entry table at D_803a7ed0 (+0x30 words, +0x4c one byte per entry,
   +0x53 three bytes per entry): the value goes to 0x80478c74 (r13 - 0x700c) and the u8 at 0x80478c78 (r13 - 0x7008)
   is the loop index. At the first entry with a lower word it sets the byte at 0x80478c8d, moves the entries below
   down by one, stores Level_GetNumber() in the byte and the value in the word, and returns 1; otherwise 0.
   Prototypes (grey area, issue #14):
   - the element accessors HighScoreLevels_At / HighScoreNames_At / HighScoreValues_At compute base + i, base + 3i, base + 4i and the
     results are dereferenced, so they return pointers (the catalogue lists s32); their index is unsigned: the DOL
     zero-extends the u8 j once for j - 1 and again for j (with an s32 index the match is lost);
   - the result is u8: 800db85c and 800dbb60 test its low byte (clrlwi.) and store it as a byte; 800d5fc0 passes 0
     at 800d6028 and ignores it;
   - Level_GetNumber returns the word at r13 - 0x7508; the byte store narrows it (clrlwi).
 * GC 800f6f48 indexes a single 21-byte buffer with stride three; all seven records share that buffer. */
#include "match/ctx.h"

extern "C" {

typedef struct G_803a7ed0 {
    char p0[0x30];
    u32 high_scores[7];
    u8 high_score_levels[7];
    u8 high_score_names[7 * 3];
} G_803a7ed0;

extern G_803a7ed0 D_803a7ed0;
extern u32 D_80478c74;
extern u8 D_80478c78;
extern u8 D_80478c8d;

u8 *HighScoreLevels_At(u8 *a, u32 i);
u8 *HighScoreNames_At(u8 *a, u32 i);
u32 *HighScoreValues_At(u32 *a, u32 i);
int Level_GetNumber(void);

u8 HighScores_Insert(u32 score) {
    u8 j;

    D_80478c74 = score;
    for (D_80478c78 = 0; D_80478c78 < 7; D_80478c78++) {
        if (D_80478c74 > *HighScoreValues_At(D_803a7ed0.high_scores, D_80478c78)) {
            D_80478c8d = 1;
            for (j = 6; j > D_80478c78; j--) {
                HighScoreNames_At(D_803a7ed0.high_score_names, j)[0] = HighScoreNames_At(D_803a7ed0.high_score_names, j - 1)[0];
                HighScoreNames_At(D_803a7ed0.high_score_names, j)[1] = HighScoreNames_At(D_803a7ed0.high_score_names, j - 1)[1];
                HighScoreNames_At(D_803a7ed0.high_score_names, j)[2] = HighScoreNames_At(D_803a7ed0.high_score_names, j - 1)[2];
                *HighScoreLevels_At(D_803a7ed0.high_score_levels, j) = *HighScoreLevels_At(D_803a7ed0.high_score_levels, j - 1);
                *HighScoreValues_At(D_803a7ed0.high_scores, j) = *HighScoreValues_At(D_803a7ed0.high_scores, j - 1);
            }
            *HighScoreLevels_At(D_803a7ed0.high_score_levels, D_80478c78) = Level_GetNumber();
            *HighScoreValues_At(D_803a7ed0.high_scores, D_80478c78) = D_80478c74;
            return 1;
        }
    }
    return 0;
}

}
