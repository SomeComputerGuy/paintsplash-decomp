#include "paintsplash.h"

static void func_02150940(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02150940, void, arg0, arg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x2F0));
    if ((s32)gabi::load<u8>(temp_r3 + 1) != 0) {
        gabi::call<s32>(0x02160068, (s32)temp_r3, arg1, 0);
    }
}

VERIFY(0x02150940, func_02150940);
