#include "paintsplash.h"

static void func_02428EC0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02428EC0, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r0_2;

    gabi::call<void>(0x02427698, arg0, arg1);
    temp_r0 = gabi::load<s32>(arg0 + 4);
    if (temp_r0 != 0 && gabi::load<s32>(arg0 + 8) - temp_r0 >> 2 != 0) {
        if (gabi::load<s32>(arg0 + 0x68) == 0) {
            gabi::call<void>(0x02427740, arg0, arg1);
            return;
        }
        gabi::call<void>(0x02427914, arg0, arg1);
        temp_r0_2 = gabi::load<s32>(arg0 + 0x68);
        switch ((s32)(u32)temp_r0_2) {
        case 1:
            gabi::call<void>(0x024281CC, arg0, arg1);
            return;
        case 2:
            gabi::call<void>(0x02428508, arg0, arg1);
            return;
        case 4:
            gabi::call<void>(0x024287B0, arg0, arg1);
            return;
        case 5:
            gabi::call<void>(0x024288E8, arg0, arg1);
            break;
        }
    }
}

VERIFY(0x02428EC0, func_02428EC0);
