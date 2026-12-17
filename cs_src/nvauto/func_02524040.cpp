#include "paintsplash.h"

static void func_02524040(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02524040, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, arg0);
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<u32>(arg0 + 8)) {
            temp_r3_2 = gabi::call<s32>(0x0226DBCC, arg0);
            if (temp_r3_2 != 0) {
                gabi::call<s32>(0x0226594C, temp_r3_2, arg1);
            }
        }
    }
}

VERIFY(0x02524040, func_02524040);
