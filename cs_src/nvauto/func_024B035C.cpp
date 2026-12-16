#include "paintsplash.h"

static void func_024B035C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024B035C, void, arg0, arg1);
    if (arg1 != 0) {
        gabi::call<s32>(0x024AFFD8, arg1, arg0);
    }
}

VERIFY(0x024B035C, func_024B035C);
