#include "paintsplash.h"

static void func_022E21E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E21E4, void, arg0, arg1);
    gabi::NativeFrame<0x30u> frame;
    s32 temp_r3;
    u32 var_r28;
    u32 temp_r27;
    u32 temp_r6;
    s32 callRet0;

    gabi::store<s32>((frame + 0x8), arg1); temp_r6 = gabi::load<u32>(arg1 + 0x97C);
    temp_r27 = temp_r6 + 0x30; var_r28 = 0u;
    if (gabi::load<u16>(temp_r6 + 0x48) & 1 && gabi::call<s32>(0x02223318, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(temp_r27 + 0x10)) != 0) {
        var_r28 = 1u;
    }
    if (gabi::load<u16>(temp_r6 + 0x48) & 2 && gabi::call<s32>(0x022E63C0, (s32)(temp_r6 + 0x48), gabi::call<s32>(0x022EB010)) != 0) {
        var_r28 |= 2;
    }
    if ((s32)gabi::load<u16>(temp_r6 + 0x48) == 4) {
        temp_r3 = gabi::call<s32>(0x022EB010);
        gabi::store<s32>((frame + 0xC), temp_r3); gabi::store<s32>((frame + 0x14), temp_r3);
        gabi::store<s32>((frame + 0x10), gabi::load<s32>((frame + 0x8)));
        callRet0 = gabi::call<s32>(0x022E20E4, (s32)(frame + 0x10), (s32)(frame + 0x14));
        if (callRet0 != 0) {
            var_r28 = 4u;
        }
    }
    if (var_r28 == gabi::load<u16>(temp_r6 + 0x48)) {
        gabi::call<void>(0x0222333C, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(temp_r27 + 0x14));
        if ((s32)gabi::load<u16>(temp_r6 + 0x48) == 4) {
            gabi::store<s8>(gabi::load<s32>((frame + 0x8)) + 0xC16, (s8)1);
            gabi::call<void>(0x022EB01C, gabi::load<s32>((frame + 0x8)), 7, 0);
            gabi::call<void>(0x022EE224, (s32)(frame + 0x8), 2);
            return;
        }
        gabi::call<void>(0x022EB01C, gabi::load<s32>((frame + 0x8)), 3, 0);
        gabi::call<void>(0x022EE224, (s32)(frame + 0x8), 0);
    }
}

VERIFY(0x022E21E4, func_022E21E4);
