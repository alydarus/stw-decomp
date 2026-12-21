/* fwrite @ 802c8bf0  EXACT GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly -common off (worker H4); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL direct_io.h: fwrite wraps __fwrite (802c8c34) with the stdio critical region, __begin_critical_region and __end_critical_region. */
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/direct_io.h"

extern void __begin_critical_region(int);
extern void __end_critical_region(int);

size_t fwrite(const void* buffer, size_t size, size_t count, FILE* stream)
{
    size_t written;

    __begin_critical_region(2);
    written = __fwrite(buffer, size, count, stream);
    __end_critical_region(2);
    return written;
}
