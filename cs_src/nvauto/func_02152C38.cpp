#include "paintsplash.h"

static void func_02152C38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02152C38, void, arg0);
    s32 temp_r12;

    if (gabi::call<s32>(0x02162EB4, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x458)), 0) != 0) {
        temp_r12 = gabi::load<s32>(arg0 + 0x454);
        if (temp_r12 != 0) {
            gabi::store<s32>(arg0 + 0x454, temp_r12 - 1);
            return;
        }
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x458)), gabi::load<s32>(gabi::load<u32>(arg0 + 0x26C) + 0x28), 0, 0, 0);
        gabi::store<s32>(arg0 + 0x46C, 0);
    }
}

VERIFY(0x02152C38, func_02152C38);
