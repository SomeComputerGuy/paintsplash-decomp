#include "paintsplash.h"

static void func_02007338(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02007338, void, arg0, arg1, arg2);
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x02006A58);
    gabi::store<s32>(arg1, temp_r3);
    if (temp_r3 != 0) {
        gabi::store<s32>(temp_r3 + 4, arg2);
        gabi::store<s32>(gabi::load<s32>(arg1), arg2);
        gabi::call<void>(0x02007228, arg0, gabi::load<s32>(arg1), 0, arg2);
        return;
    }
    temp_r3_2 = gabi::call<s32>(0x0209E3CC);
    if (temp_r3_2 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x10C), temp_r3_2, 0x10001D20);
    }
}

VERIFY(0x02007338, func_02007338);
