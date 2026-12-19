#include "paintsplash.h"

static void func_0216CA88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216CA88, void, arg0);
    gabi::NativeFrame<0x38u> frame;
    s32 temp_r28;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 var_r29;
    u32 temp_r0;
    u32 var_r30;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    gabi::call<void>(0x0212EB84, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x18));
    temp_ret = gabi::call<s32>(0x02414A40, (s32)(frame + 0x18));
    temp_ret_2 = gabi::call<s32>(0x021348B0, temp_ret);
    temp_r0 = gabi::load<u32>(arg0 + 0x14); temp_r28 = temp_ret_2;
    if (temp_r0 >= 1) {
        if (temp_r0 != 1) {
            return;
        }
        callRet0 = gabi::call<s32>(0x021B35B4, temp_r28);
        if (callRet0 == 0 && (s32)gabi::load<u8>(gabi::load<u32>(gabi::load<s32>(arg0 + 0xC) + 0x7C) + 0x340) == 0) {
            gabi::store<s32>(arg0 + 0x10, 2); gabi::store<u32>(arg0 + 0x14, 0u);
        }
        return;
    }
    gabi::call<void>(0x0212A974, (s32)gabi::load<u32>(gabi::load<s32>(arg0 + 0xC) + 0x7C), 0, 0xD, gabi::load<f32>(0x1001C254u), gabi::load<f32>(0x1001C258u));
    var_r29 = 3; var_r30 = 0x14u;
    do {
        gabi::call<void>(0x0212EAD0, gabi::load<s32>(arg0 + 0xC), (s32)(frame + 0x8), var_r29);
        if ((gabi::load<s32>((frame + 0x8)) | gabi::load<s32>((frame + 0xC))) != 0 && gabi::call<s32>(0x02414A40, (s32)(frame + 0x8)) != 0) {
            callRet1 = gabi::call<s32>(0x02414A40, (s32)(frame + 0x8));
            callRet2 = gabi::call<s32>(0x021348B0, callRet1);
            gabi::call<void>(0x021AC4EC, callRet2);
        }
        var_r30 -= 1;
        var_r29 += 1;
    } while (var_r30 != 0);
    callRet3 = gabi::call<s32>(0x021ADC64, temp_r28);
    if (callRet3 == 0) {
        gabi::call<void>(0x021AFEFC, temp_r28, 0x1001C260, 0x1001C25C, 0);
        gabi::store<u32>(arg0 + 0x14, 1u);
        return;
    }
    gabi::call<void>(0x021B00D0, temp_r28, temp_r28 + 0x3364, temp_r28 + 0x3384, 0x1001C274, 0x1001C25C, 0);
    gabi::store<u32>(arg0 + 0x14, 1u);
}

VERIFY(0x0216CA88, func_0216CA88);
