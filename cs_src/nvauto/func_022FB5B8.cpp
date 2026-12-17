#include "paintsplash.h"

static void func_022FB5B8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022FB5B8, void, arg0, arg1, arg2);
    s32 temp_r12_2;
    u32 temp_r12;
    u32 temp_r10;

    temp_r12 = gabi::load<u32>(arg0 + 0x38);
    if ((u32)arg1 < temp_r12 && (u32)(arg1 + 1) < temp_r12) {
        temp_r12_2 = gabi::load<s32>(arg0 + gabi::load<s32>(arg0 + 0x50) * 4 + 0x30);
        if (temp_r12_2 != 0) {
            temp_r10 = (u32)(temp_r12_2 + (arg1 << 5));
            gabi::store<s32>(temp_r10 + 0x2C, arg2); gabi::store<s32>(temp_r10 + 0xC, arg2);
        }
    }
}

VERIFY(0x022FB5B8, func_022FB5B8);
