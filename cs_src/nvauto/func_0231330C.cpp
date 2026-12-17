#include "paintsplash.h"

static void func_0231330C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231330C, void, arg0);
    u32 temp_r12;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02306A94, arg0);
    if (gabi::load<s32>(callRet0 + 0xA4) == 0 || ((temp_r12 = gabi::load<u32>(gabi::call<s32>(0x02306A78, arg0) + 0x5C)), temp_r12 == 0u == 0) && (s32)gabi::load<u8>(temp_r12 + 0x28) != 0) {
        gabi::call<void>(0x02306A68, arg0, 5);
    }
}

VERIFY(0x0231330C, func_0231330C);
