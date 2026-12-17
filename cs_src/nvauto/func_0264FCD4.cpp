#include "paintsplash.h"

static void func_0264FCD4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264FCD4, void, arg0, arg1);
    u32 temp_r10;
    u32 temp_r12;

    switch (arg1) {
    case 1:
        temp_r12 = (u32)(arg0 + gabi::load<s32>(arg0 + 0x16E8) * 4);
        if (gabi::load<s32>(temp_r12 + 0x1658) == 0 || gabi::call<s32>(0x0263B4A8, gabi::load<s32>(temp_r12 + 0x1658)) != 0) {
            gabi::call<s32>(0x0264EFAC, arg0, 2);
            return;
        }
        return;
    case 3:
        temp_r10 = (u32)(arg0 + gabi::load<s32>(arg0 + 0x16F8) * 4);
        if (gabi::load<s32>(temp_r10 + 0x1658) == 0 || gabi::call<s32>(0x0263B4CC, gabi::load<s32>(temp_r10 + 0x1658)) != 0) {
            gabi::call<s32>(0x0264EFAC, arg0, 4);
        }
        break;
    }
}

VERIFY(0x0264FCD4, func_0264FCD4);
