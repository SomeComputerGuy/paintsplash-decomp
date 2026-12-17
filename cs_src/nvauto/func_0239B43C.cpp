#include "paintsplash.h"

static void func_0239B43C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0239B43C, void, arg0, arg1);
    s32 temp_r3;
    u32 temp_r3_2;

    if (arg0 != 0) {
        temp_r3 = gabi::load<s32>(arg0 + 4);
        gabi::store<s32>(arg0 + 8, 0x1003F0C0);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02377884, temp_r3);
            gabi::store<s32>(arg0 + 4, 0);
        }
        temp_r3_2 = gabi::load<u32>(arg0);
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x2B4) + 0x34), temp_r3_2);
            gabi::store<u32>(arg0, 0u);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0239B43C, func_0239B43C);
