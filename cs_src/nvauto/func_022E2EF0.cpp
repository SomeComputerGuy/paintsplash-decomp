#include "paintsplash.h"

static void func_022E2EF0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E2EF0, void, arg0, arg1);
    gabi::NativeFrame<0x30u> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    gabi::store<s32>((frame + 0x8), arg1); gabi::store<s32>((frame + 0x10), arg1);
    gabi::call<void>(0x022E2898, (s32)(frame + 0x10));
    callRet0 = gabi::call<s32>(0x022EB010);
    gabi::store<s32>((frame + 0xC), callRet0);
    temp_r3 = gabi::call<s32>(0x02265370, gabi::load<s32>((frame + 0x8)));
    if (gabi::load<s32>(gabi::load<s32>((frame + 0x8)) + 0x534) & ((s32)(temp_r3 & 0x20 ? 0u : (u32)1 << (temp_r3 & 0x1F))) && gabi::call<s32>(0x022EB514, gabi::load<s32>((frame + 0x8)), temp_r3, 0) != 0) {
        gabi::call<void>(0x02254674, gabi::load<s32>((frame + 0x8)) + 0xB70);
        return;
    }
    gabi::store<s32>((frame + 0x14), gabi::load<s32>((frame + 0x8)));
    callRet1 = gabi::call<s32>(0x022E296C, (s32)(frame + 0x14));
    if (callRet1 == 0 && (s32)gabi::load<u8>(gabi::load<s32>((frame + 0x8)) + 0xC10) == 0 && gabi::call<s32>(0x0225472C, gabi::load<s32>((frame + 0x8)) + 0xB70) == 0 && gabi::load<s32>(gabi::load<s32>((frame + 0x8)) + 0x97C) != 0) {
        if ((s32)gabi::load<u8>(gabi::load<s32>((frame + 0x8)) + 0xC16) != 0) {
            gabi::store<s32>((frame + 0x18), gabi::load<s32>((frame + 0x8)));
            gabi::store<s32>((frame + 0x1C), gabi::load<s32>((frame + 0xC)));
            callRet2 = gabi::call<s32>(0x022E2DD0, (s32)(frame + 0x18), (s32)(frame + 0x1C));
            if (callRet2 != 0 || (gabi::store<s32>((frame + 0x20), gabi::load<s32>((frame + 0x8))), gabi::call<s32>(0x022E1E4C, (s32)(frame + 0x20)) == 0 != 0)) {
                gabi::store<u8>(gabi::load<s32>((frame + 0x8)) + 0xC16, 0u);
            }
        } else {
            gabi::store<s32>((frame + 0x24), gabi::load<s32>((frame + 0x8)));
            gabi::store<s32>((frame + 0x28), gabi::load<s32>((frame + 0xC)));
            callRet3 = gabi::call<s32>(0x022E2E08, (s32)(frame + 0x24), (s32)(frame + 0x28));
            if (callRet3 != 0) {
                gabi::call<void>(0x022EB01C, gabi::load<s32>((frame + 0x8)), 8, 0);
                gabi::call<void>(0x022EE224, (s32)(frame + 0x8), 3);
                return;
            }
            gabi::store<s32>((frame + 0x2C), gabi::load<s32>((frame + 0x8)));
            callRet4 = gabi::call<s32>(0x022E1E4C, (s32)(frame + 0x2C));
            if (callRet4 != 0) {
                gabi::call<void>(0x022EB01C, gabi::load<s32>((frame + 0x8)), 9, 0);
                gabi::call<void>(0x022EE224, (s32)(frame + 0x8), 4);
            }
        }
    }
}

VERIFY(0x022E2EF0, func_022E2EF0);
