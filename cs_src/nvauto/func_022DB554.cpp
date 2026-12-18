#include "paintsplash.h"

static void func_022DB554(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x022DB554, void, arg0, arg1, arg2, arg3);
    gabi::call<void>(0x02261964, arg0, arg1, arg2, arg3);
}

VERIFY(0x022DB554, func_022DB554);
