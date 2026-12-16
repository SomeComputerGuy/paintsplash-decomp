#include "paintsplash.h"

static void func_025A337C()
{
    PAINTSPLASH_FUNC(0x025A337C, void);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02216228, 0x10087418);
    if (temp_r3 == 0 || gabi::load<s32>(temp_r3 + 0x20) == 0) {
        gabi::call<s32>(0x025B9BF8, gabi::load<s32>(gabi::load<u32>(0x100B5F2Cu) + 0x380));
        return;
    }
    gabi::call<s32>(0x025BA458, gabi::load<s32>(gabi::load<u32>(0x100B5F2Cu) + 0x380), temp_r3);
}

VERIFY(0x025A337C, func_025A337C);
