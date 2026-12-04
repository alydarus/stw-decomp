/* Project-owned compatibility header (MIT, see LICENSE).
   Basic SDK types plus no-op assertion macros, for reference sources that expect a "global.h". */
#ifndef STW_SDK_GLOBAL_H
#define STW_SDK_GLOBAL_H

#include "refs/tp/libs/dolphin/include/dolphin/types.h"

#ifndef ASSERT
#define ASSERTLINE(line, cond) (void)0
#define ASSERTMSGLINE(line, cond, msg) (void)0
#define ASSERTMSG1LINE(line, cond, msg, a1) (void)0
#define ASSERTMSG2LINE(line, cond, msg, a1, a2) (void)0
#define ASSERT(cond) (void)0
#endif

#endif
