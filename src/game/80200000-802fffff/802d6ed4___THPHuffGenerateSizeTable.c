/* __THPHuffGenerateSizeTable @ 802d6ed4 EXACT GC/1.2.5n -O4,p -inline auto - worker FP func __THPHuffGenerateSizeTable; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin THPDec.c: 802d6e7c expands the 16 code-length counts, immediately before __THPHuffGenerateCodeTable. */
#include "match/ctx.h"

extern u8* __THPHuffmanBits;
extern u8* __THPHuffmanSizeTab;

void __THPHuffGenerateSizeTable(void)
{
    int position = 0;
    int length;

    for (length = 1; length <= 16; length++) {
        int count = __THPHuffmanBits[length - 1];
        while (count--) {
            __THPHuffmanSizeTab[position++] = (u8)length;
        }
    }
    __THPHuffmanSizeTab[position] = 0;
}
