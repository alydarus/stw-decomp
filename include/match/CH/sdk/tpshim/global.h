/* LIB2 shim for the partial tp checkout (no top-level include/): the few macros its MSL sources need from tp's global.h */
#ifndef LIB2_TP_GLOBAL_H
#define LIB2_TP_GLOBAL_H
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#ifndef MSL_INLINE
#define MSL_INLINE inline
#endif
#define ARRAY_SIZE(o) (sizeof((o)) / sizeof(*(o)))
#define ARRAY_SIZEU(o) (sizeof((o)) / sizeof(*(o)))
#endif
