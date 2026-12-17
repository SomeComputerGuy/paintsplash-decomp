#include "paintsplash.h"

static void func_0235A2A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0235A2A8, void, arg0);
    s32 temp_r4;
    s32 temp_r4_2;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r4 = gabi::load<s32>(arg0 + 0x60);
    if (temp_r4 != 0) {
        temp_r3 = gabi::load<u32>(arg0 + 8);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x24), temp_r3, temp_r4);
    }
    temp_r4_2 = gabi::load<s32>(arg0 + 0xBC);
    if (temp_r4_2 != 0) {
        temp_r3_2 = gabi::load<u32>(arg0 + 8);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x24), temp_r3_2, temp_r4_2);
    }
    gabi::store<s32>(arg0 + 0xF8, 0); gabi::store<s32>(arg0 + 0x134, 0); gabi::store<s32>(arg0 + 0x60, 0); gabi::store<s32>(arg0 + 0x12C, 0); gabi::store<s32>(arg0 + 0xBC, 0);
}

VERIFY(0x0235A2A8, func_0235A2A8);
