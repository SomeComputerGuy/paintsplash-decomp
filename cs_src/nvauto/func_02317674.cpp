#include "paintsplash.h"

static void func_02317674(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317674, void, arg0);
    if (gabi::load<s32>(arg0 + 0x1014) == 0) {
        gabi::call<s32>(0x0231754C, arg0);
        gabi::call<s32>(0x0231760C, arg0);
        gabi::call<s32>(0x02260490, arg0);
    }
}

VERIFY(0x02317674, func_02317674);
