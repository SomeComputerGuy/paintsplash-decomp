#include "paintsplash.h"

static void func_0227324C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0227324C, void, arg0, arg1);
    s32 temp_r3;
    u32 temp_r28;

    if (arg0 != 0) {
        temp_r3 = gabi::load<s32>(0x100B497Cu);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02287330, temp_r3, gabi::load<s32>(arg0 + 0xC));
            gabi::call<s32>(0x02287330, gabi::load<s32>(0x100B497Cu), gabi::load<s32>(arg0 + 0x10));
            temp_r28 = (u32)(arg0 + 0x8074);
            gabi::call<s32>(0x02287330, gabi::load<s32>(0x100B497Cu), gabi::load<s32>(arg0 + 0x8074));
            gabi::call<s32>(0x02287330, gabi::load<s32>(0x100B497Cu), gabi::load<s32>(temp_r28 + 4));
            gabi::store<s32>(arg0 + 0xC, 0);
            gabi::store<s32>(arg0 + 0x10, 0);
            gabi::store<s32>(arg0 + 0x14, 0);
            gabi::store<s32>(arg0 + 0x8074, 0);
            gabi::store<s32>(temp_r28 + 4, 0);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0227324C, func_0227324C);
