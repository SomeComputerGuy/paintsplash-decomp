#include "paintsplash.h"

static void func_02696E88(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02696E88, void, arg0, arg1, arg2);
    s32 temp_r3;
    u32 temp_r12;

    temp_r3 = gabi::call<s32>(0xC00044C0, gabi::load<s32>(arg0 + 0x14), gabi::load<s32>(arg0 + 0x18), arg1, 1, arg2, gabi::load<s32>(arg0 + 0x1C), 0, -1);
    if (temp_r3 >= 0) {
        temp_r12 = gabi::load<u32>(arg0 + 0x84) + temp_r3;
        gabi::store<u32>(arg0 + 0x84, temp_r12);
        if (gabi::load<u32>(arg0 + 0x88) < temp_r12) {
            gabi::store<u32>(arg0 + 0x88, temp_r12);
        }
    }
}

VERIFY(0x02696E88, func_02696E88);
