#include "paintsplash.h"

static void func_022A043C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A043C, void, arg0, arg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x022613F0, arg1);
    gabi::call<void>(0x02286E44, gabi::load<s32>(arg0 + 0x38));
    gabi::call<void>(0x022C8250, gabi::load<s32>(arg0 + 0x38));
}

VERIFY(0x022A043C, func_022A043C);
