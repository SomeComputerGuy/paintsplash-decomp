#include "paintsplash.h"

static void func_025EDB60(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025EDB60, void, arg0);
    s32 temp_r4;
    s32 temp_r4_2;
    u32 temp_r3;

    gabi::call<void>(0x025E3F4C, arg0 + 0x4D4);
    temp_r4 = gabi::load<s32>(arg0 + 8);
    if (temp_r4 != 0) {
        gabi::call<void>(0x0262D82C, gabi::load<s32>(arg0), temp_r4);
        gabi::call<void>(0x02377884, gabi::load<s32>(arg0 + 8));
        gabi::store<s32>(arg0 + 8, 0);
    }
    temp_r3 = gabi::load<u32>(arg0 + 4);
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x34), temp_r3);
        gabi::store<u32>(arg0 + 4, 0u);
    }
    temp_r4_2 = gabi::load<s32>(arg0);
    if (temp_r4_2 != 0) {
        gabi::call<void>(0x0262E920, gabi::load<s32>(0x100B5F74u), temp_r4_2);
        gabi::store<s32>(arg0, 0);
    }
    gabi::store<s8>(arg0 + 0x10, (s8)0);
}

VERIFY(0x025EDB60, func_025EDB60);
