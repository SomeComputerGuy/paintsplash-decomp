#include "paintsplash.h"

static void func_0255BA7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0255BA7C, void, arg0, arg1);
    s32 temp_r31;
    s32 temp_r3;
    u32 temp_r3_2;

    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) != 0 && ((temp_r3 = gabi::call<s32>(0x02414A40, arg0)), temp_r3 == 0 == 0) && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<u32>(arg0 + 8)) {
        temp_r31 = gabi::call<s32>(0x0226DBCC, arg0);
        if (arg1 != 0) {
            gabi::call<void>(0x0225D560, temp_r31);
            temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, temp_r31);
            gabi::store<s32>(temp_r3_2 + 0x18, gabi::load<s32>(temp_r3_2 + 0x18) | 0x20000000);
            return;
        }
        gabi::call<void>(0x022D9AD4, gabi::load<s32>(0x100B5048u), 4, temp_r31, 1);
    }
}

VERIFY(0x0255BA7C, func_0255BA7C);
