#include "paintsplash.h"

static void func_022E3454(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E3454, void, arg0, arg1);
    gabi::NativeFrame<0x30u> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    gabi::store<s32>((frame + 0x8), arg1); gabi::store<s32>((frame + 0x10), arg1);
    gabi::call<void>(0x022E2898, (s32)(frame + 0x10));
    callRet0 = gabi::call<s32>(0x022EB010);
    gabi::store<s32>((frame + 0xC), callRet0);
    temp_r3 = gabi::call<s32>(0x02265370, gabi::load<s32>((frame + 0x8)));
    if (gabi::load<s32>(gabi::load<s32>((frame + 0x8)) + 0x534) & ((s32)(temp_r3 & 0x20 ? 0u : (u32)1 << (temp_r3 & 0x1F)))) {
        callRet1 = gabi::call<s32>(0x022EB514, gabi::load<s32>((frame + 0x8)), temp_r3, 0);
        if (callRet1 != 0) {
            return;
        }
        goto block_7;
    }
    gabi::store<s32>((frame + 0x14), gabi::load<s32>((frame + 0x8)));
    callRet2 = gabi::call<s32>(0x022E28B8, (s32)(frame + 0x14));
    if (callRet2 != 0) {
        gabi::call<void>(0x022EB01C, gabi::load<s32>((frame + 0x8)), 0x11, 0);
    } else {
        gabi::store<s32>((frame + 0x18), gabi::load<s32>((frame + 0x8)));
        gabi::store<s32>((frame + 0x1C), gabi::load<s32>((frame + 0xC)));
        callRet3 = gabi::call<s32>(0x022E2914, (s32)(frame + 0x18));
        if (callRet3 != 0) {
            gabi::call<void>(0x022EB01C, gabi::load<s32>((frame + 0x8)), 5, 0);
        }
    }
block_7:
    gabi::store<s32>((frame + 0x20), gabi::load<s32>((frame + 0x8)));
    callRet4 = gabi::call<s32>(0x022E296C, (s32)(frame + 0x20));
    if (callRet4 == 0 && (s32)gabi::load<u8>(gabi::load<s32>((frame + 0x8)) + 0xC10) == 0 && gabi::call<s32>(0x0225472C, gabi::load<s32>((frame + 0x8)) + 0xB70) == 0 && gabi::load<s32>(gabi::load<s32>((frame + 0x8)) + 0x97C) != 0) {
        gabi::store<s32>((frame + 0x24), gabi::load<s32>((frame + 0x8)));
        callRet5 = gabi::call<s32>(0x022E1E4C, (s32)(frame + 0x24));
        if (callRet5 == 0) {
            gabi::store<s32>((frame + 0x28), gabi::load<s32>((frame + 0x8)));
            gabi::store<s32>((frame + 0x2C), gabi::load<s32>((frame + 0xC)));
            callRet6 = gabi::call<s32>(0x022E20E4, (s32)(frame + 0x28), (s32)(frame + 0x2C));
            if (callRet6 != 0) {
                gabi::call<void>(0x022EB01C, gabi::load<s32>((frame + 0x8)), 7, 0);
                gabi::call<void>(0x022EE224, (s32)(frame + 0x8), 2);
            }
        }
    }
}

VERIFY(0x022E3454, func_022E3454);
