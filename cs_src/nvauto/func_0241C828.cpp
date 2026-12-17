#include "paintsplash.h"

static void func_0241C828(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0241C828, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r3_3;

    if (arg0 != 0) {
        temp_r3 = gabi::load<s32>(arg0 + 0x108);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02387890, temp_r3);
            gabi::store<s32>(arg0 + 0x108, 0);
        }
        gabi::call<s32>(0x0262F958, arg0 + 0x10);
        temp_r3_2 = gabi::load<s32>(arg0 + 4);
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x02377884, temp_r3_2);
            gabi::store<s32>(arg0 + 4, 0);
        }
        temp_r3_3 = gabi::load<u32>(arg0 + 8);
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x2B4) + 0x34), temp_r3_3);
            gabi::store<u32>(arg0 + 8, 0u);
        }
        gabi::call<s32>(0x0262FB98, arg0 + 0x10, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0241C828, func_0241C828);
