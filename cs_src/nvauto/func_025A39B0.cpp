#include "paintsplash.h"

static void func_025A39B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A39B0, void, arg0, arg1);
    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg1) != 0) {
        gabi::call<s32>(0x025DA5A8, gabi::call<s32>(0x02414A40, arg1));
    }
}

VERIFY(0x025A39B0, func_025A39B0);
