#include "paintsplash.h"

static void func_02008A8C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02008A8C, void, arg0, arg1, arg2);
    s32 temp_r3;

    if ((u32)arg1 > gabi::load<u32>(gabi::load<u32>(arg0 + 0xC) + 4)) {
        temp_r3 = gabi::call<s32>(0x0209E3CC);
        if (temp_r3 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x10C), temp_r3, 0x10001D84);
        }
    } else {
        gabi::call<void>(0x0200840C, arg0, 1, arg1);
        gabi::call<void>(0x020076B8, arg0, arg1, arg2);
    }
}

VERIFY(0x02008A8C, func_02008A8C);
