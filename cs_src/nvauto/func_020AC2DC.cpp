#include "paintsplash.h"

static s32 func_020AC2DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020AC2DC, s32, arg0, arg1);
    s32 temp_r30;
    s32 temp_r5;
    s32 temp_r6;
    s32 callRet0;

    temp_r30 = gabi::load<s32>(arg0 + 8) + 0x3C;
    callRet0 = gabi::call<s32>(0x020A7280, temp_r30);
    if (callRet0 == 0) {
        return -0xC;
    }
    if (gabi::load<s32>(temp_r30 + 0xC) & 0x80000000u) {
        gabi::store<s32>(arg0 + 0x18, arg1);
        return 0;
    }
    temp_r6 = gabi::load<s32>(temp_r30 + 4);
    if (gabi::load<s32>(temp_r30 + 0xC) & 0x20000000) {
        if (arg1 != 0) {
            temp_r5 = gabi::load<s32>(temp_r6 + 0xA4 + 0x1C);
            if (temp_r5 != 0) {
                gabi::call<void>(0x020E8494, gabi::load<s32>(arg0 + 4), arg1, temp_r5);
                gabi::store<s32>(arg0 + 0x14, arg1);
                return 0;
            }
        }
        gabi::store<s32>(arg0 + 0x14, arg1);
        return 0;
    }
    gabi::call<void>(0x020EAF34, gabi::load<s32>(arg0 + 4), gabi::load<s32>(gabi::load<u32>(arg0 + 0x10) + -4), arg1, temp_r6);
    return 0;
}

VERIFY(0x020AC2DC, func_020AC2DC);
