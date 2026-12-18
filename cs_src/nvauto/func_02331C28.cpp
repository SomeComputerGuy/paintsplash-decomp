#include "paintsplash.h"

static void func_02331C28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02331C28, void, arg0);
    f32 temp_f31;
    f32 temp_f31_2;
    u32 temp_r3_2;
    s32 temp_r31;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = (u32)gabi::call<s32>(0x023205DC, arg0);
    if ((s32)gabi::load<u8>(temp_r3 + 0x3C) != 0) {
        temp_r31 = gabi::call<s32>(0x0220B860);
        callRet0 = gabi::call<s32>(0x02257AAC, arg0);
        gabi::call<void>(0x0223E204, gabi::load<s32>(callRet0), 0xB, gabi::fmuls_ppc(2.0f, (f32)(f64)gabi::load<u32>(temp_r31 + 0x2C)), gabi::load<f32>(0x10038114u));
    }
    if ((s32)gabi::load<u8>(temp_r3 + 0x3D) != 0) {
        gabi::call<void>(0x0224D950, 4, arg0, 0);
    }
    temp_r3_2 = (u32)gabi::call<s32>(0x0231B2BC, arg0);
    gabi::store<s32>(temp_r3_2, gabi::load<s32>(temp_r3_2) & 0xFFFFFFDFu);
    gabi::call<void>(0x02264DE4, arg0);
    gabi::call<void>(0x022524A4, (s32)gabi::cpu->r[3], 0x40000, 0);
    callRet1 = gabi::call<s32>(0x022647B4, arg0);
    if (callRet1 != 0) {
        gabi::call<void>(0x02263F40, arg0, 0);
        temp_f31 = gabi::load<f32>(0x10038010u);
        gabi::call<void>(0x0226335C, arg0, temp_f31);
        gabi::call<void>(0x022633C4, arg0, temp_f31);
        gabi::call<void>(0x0225E474, 2);
    } else {
        gabi::call<void>(0x02264EF8, arg0, 1);
        temp_f31_2 = gabi::load<f32>(0x10038010u);
        gabi::call<void>(0x0226335C, arg0, temp_f31_2);
        gabi::call<void>(0x022633C4, arg0, temp_f31_2);
        gabi::call<void>(0x0225E474, 2);
    }
    gabi::call<void>(0x023210F8, arg0, gabi::load<f32>(0x10038010u), gabi::load<f32>(0x10038010u), gabi::load<f32>(0x10038010u));
}

VERIFY(0x02331C28, func_02331C28);
