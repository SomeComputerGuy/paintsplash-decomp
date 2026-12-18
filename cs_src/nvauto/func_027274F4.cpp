#include "paintsplash.h"

static s32 func_027274F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027274F4, s32, arg0, arg1);
    s32 temp_r28;
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x0270A800, arg1);
    if (temp_r3 < 0 || ((temp_r28 = temp_r3 * 4), (temp_r3_2 = gabi::load<u32>(arg0 + temp_r28 + 0x3C)), temp_r3_2 == 0u != 0) || ((temp_r29 = arg0 + 0x48), gabi::load<s32>(temp_r29 + temp_r28) == 0 != 0) || ((temp_r30 = arg0 + 0x54), gabi::load<s32>(temp_r30 + temp_r28) == 0 != 0) || gabi::load<s32>(arg0 + temp_r28 + 0x60) == 0 || ((temp_r31 = arg0 + 0x84), gabi::load<s32>(temp_r31 + temp_r28) == 0 != 0) || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x28) + 0x7C), temp_r3_2, arg1) == 0 || gabi::load<s32>(gabi::load<u32>(temp_r29 + temp_r28) + 0x38) == 0 || gabi::load<s32>(gabi::load<u32>(temp_r30 + temp_r28) + 0x38) == 0 || gabi::load<s32>(gabi::load<u32>(temp_r31 + temp_r28) + 0x54) == 0) {
        return -1;
    }
    return 0;
}

VERIFY(0x027274F4, func_027274F4);
