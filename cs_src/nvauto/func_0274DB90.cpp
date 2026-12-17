#include "paintsplash.h"

static s32 func_0274DB90(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0274DB90, s32, arg0, arg1, arg2);
    if (arg0 == 1 || arg0 == 2) {
        gabi::call<void>(0xC00045E8, arg1, arg2);
        return arg2;
    }
    return gabi::call<s32>(0x0274DF0C);
}

VERIFY(0x0274DB90, func_0274DB90);
