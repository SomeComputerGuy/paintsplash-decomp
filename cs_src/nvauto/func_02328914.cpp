#include "paintsplash.h"

static void func_02328914(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02328914, void, arg0);
    s32 temp_cr0_gt;
    s32 temp_r30;
    s32 var_r30;
    f32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    callRet0 = gabi::call<f32>(0x0226132C, arg0);
    temp_cr0_gt = callRet0 > gabi::load<f32>(0x10038010u);
    if (temp_cr0_gt != 0) {
        gabi::store<f32>(arg0 + 0x354, gabi::load<f32>(arg0 + 0xA08));
    }
    gabi::call<void>(0x0232801C, arg0);
    var_r30 = 0;
    if (temp_cr0_gt != 0) {
        callRet1 = gabi::call<s32>(0x0231F5D4, gabi::load<s32>(0x100B5EF0u));
        if ((s32)gabi::load<u8>(callRet1 + 5) != 0) {
            var_r30 = gabi::load<s32>(arg0 + 0xA30) != 0;
        }
        callRet2 = gabi::call<s32>(0x023267CC, arg0);
        if (callRet2 != 0 || gabi::call<s32>(0x02326ECC) != 0) {
            var_r30 = 0;
        }
    }
    callRet3 = gabi::call<s32>(0x0232133C, arg0);
    if (callRet3 == 0) {
        callRet4 = gabi::call<s32>(0x02264DE4, arg0);
        gabi::call<void>(0x022524A4, callRet4, 0x400000, var_r30);
        temp_r30 = gabi::call<s32>(0x02264DE4, arg0);
        callRet5 = gabi::call<s32>(0x0231F5D4, gabi::load<s32>(0x100B5EF0u));
        gabi::store<f32>(temp_r30 + 0x24, gabi::load<f32>(callRet5 + 0x48));
    }
}

VERIFY(0x02328914, func_02328914);
