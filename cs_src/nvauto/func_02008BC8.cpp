#include "paintsplash.h"

static void func_02008BC8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02008BC8, void, arg0, arg1);
    s32 temp_r3;

    if ((u32)arg1 >= gabi::load<u32>(gabi::load<u32>(arg0 + 0xC) + 4)) {
        temp_r3 = gabi::call<s32>(0x0209E3CC);
        if (temp_r3 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x10C), temp_r3, 0x10001D98);
        }
    } else {
        gabi::call<void>(0x0200840C, arg0, -1, arg1);
    }
}

VERIFY(0x02008BC8, func_02008BC8);
