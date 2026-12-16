#include "paintsplash.h"

static void func_02386150(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02386150, void, arg0, arg1, arg2);
    if (gabi::call<s32>(0x024140F8, arg1, arg2) == 0) {
        gabi::call<s32>(0x02414110, arg1, arg2);
    }
}

VERIFY(0x02386150, func_02386150);
