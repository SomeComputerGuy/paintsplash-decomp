#include "paintsplash.h"

static void func_025A1C1C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A1C1C, void, arg0);
    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg0) != 0) {
        gabi::call<s32>(0x025DA5A8, gabi::call<s32>(0x02414A40, arg0));
    }
}

VERIFY(0x025A1C1C, func_025A1C1C);
