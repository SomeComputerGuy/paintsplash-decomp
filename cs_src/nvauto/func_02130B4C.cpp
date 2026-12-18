#include "paintsplash.h"

static void func_02130B4C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02130B4C, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f31;
    s32 temp_r3;
    f32 callRet0;
    f32 callRet1;
    f32 callRet2;

    temp_f0 = gabi::load<f32>(0x100175B8u);
    gabi::store<s32>(arg0 + 0x10, arg1); gabi::store<f32>(arg0 + 0x14, temp_f0); gabi::store<f32>(arg0 + 0x18, temp_f0); gabi::store<f32>(arg0 + 0x1C, temp_f0); gabi::store<f32>(arg0 + 0x20, temp_f0); gabi::store<f32>(arg0 + 0x24, temp_f0);
    temp_r3 = gabi::call<s32>(0x021EC5D4, arg1);
    if (temp_r3 == 0) {
        temp_f31 = gabi::load<f32>(0x100175BCu);
        callRet0 = gabi::call<f32>(0x02413CFC, temp_f31);
        gabi::store<f32>(arg0 + 0x28, callRet0);
        callRet1 = gabi::call<f32>(0x02413CFC, temp_f31);
        gabi::store<f32>(arg0 + 0x30, callRet1);
        callRet2 = gabi::call<f32>(0x02413CFC, temp_f31);
        gabi::store<f32>(arg0 + 0x2C, callRet2);
        if ((s32)gabi::load<u8>(0x100B34ADu) != 0) {
            goto block_4;
        }
    } else {
        gabi::store<f32>(arg0 + 0x28, (f32)(f64)gabi::load<u8>(temp_r3 + 4));
        gabi::store<f32>(arg0 + 0x30, (f32)(f64)gabi::load<u8>(temp_r3 + 6));
        gabi::store<f32>(arg0 + 0x2C, (f32)(f64)gabi::load<u8>(temp_r3 + 5));
        if ((s32)gabi::load<u8>(0x100B34ADu) != 0) {
block_4:
            temp_f0_2 = gabi::load<f32>(0x100175C8u);
            gabi::store<f32>(arg0 + 0x28, temp_f0_2); gabi::store<f32>(arg0 + 0x30, temp_f0_2); gabi::store<f32>(arg0 + 0x2C, temp_f0_2);
        }
    }
}

VERIFY(0x02130B4C, func_02130B4C);
