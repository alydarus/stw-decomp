#ifndef _DOLPHIN_PRINT_H
#define _DOLPHIN_PRINT_H

#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cstdio"

#ifdef __cplusplus
extern "C" {
#endif // ifdef __cplusplus

#define DEFINE__PRINT(unit)               \
	inline static void _Print(char*, ...) \
	{                                     \
		printf(unit);                     \
	}

#ifdef __cplusplus
};
#endif // ifdef __cplusplus

#endif
