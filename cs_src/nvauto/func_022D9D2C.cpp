#include "paintsplash.h"

static void func_022D9D2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022D9D2C, void, arg0, arg1);
    gabi::call<s32>(0x022DAEDC);
    if (gabi::call<s32>(0x022D9BF0, arg1) != 0) {
        gabi::call<s32>(0x022DAEE8, arg1, gabi::call<s32>(0x02265370, arg1), 0);
    }
}

VERIFY(0x022D9D2C, func_022D9D2C);
