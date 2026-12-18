#include "paintsplash.h"

static void func_02131868(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02131868, void, arg0);
    f32 temp_f31;
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;
    s32 callRet11;
    s32 callRet12;
    s32 callRet13;
    s32 callRet14;

    temp_f31 = gabi::load<f32>(0x100179C8u);
    if ((s32)gabi::load<u8>(arg0 + 0x344) != 0) {
        callRet0 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x80), 0);
        callRet1 = gabi::call<s32>(0x02134F88, gabi::load<s32>(callRet0 + 0xB9C));
        gabi::store<f32>(callRet1 + 0x278, temp_f31);
    }
    if ((s32)gabi::load<u8>(arg0 + 0x345) != 0) {
        callRet2 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x80), 0);
        callRet3 = gabi::call<s32>(0x02134F88, gabi::load<s32>(callRet2 + 0xBA0));
        gabi::call<void>(0x0215D1BC, callRet3);
        callRet4 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x80), 0);
        temp_r31 = gabi::call<s32>(0x02134F88, gabi::load<s32>(callRet4 + 0xBA0));
        callRet5 = gabi::call<s32>(0x021EC81C);
        gabi::store<f32>(temp_r31 + 0x9F8, gabi::load<f32>(callRet5 + 0x48));
        callRet6 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x80), 0);
        gabi::store<s8>(callRet6 + 0x4AA, (s8)1);
    }
    if ((s32)gabi::load<u8>(arg0 + 0x346) != 0) {
        callRet7 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x80), 0);
        callRet8 = gabi::call<s32>(0x02134F88, gabi::load<s32>(callRet7 + 0xBA4));
        gabi::call<void>(0x0215DA94, callRet8);
        callRet9 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x80), 0);
        callRet10 = gabi::call<s32>(0x02134F88, gabi::load<s32>(callRet9 + 0xBA4));
        gabi::store<f32>(callRet10 + 0x9F8, temp_f31);
    }
    if ((s32)gabi::load<u8>(arg0 + 0x347) != 0) {
        callRet11 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x80), 0);
        callRet12 = gabi::call<s32>(0x02134F88, gabi::load<s32>(callRet11 + 0xBA8));
        gabi::call<void>(0x0215DA94, callRet12);
        callRet13 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x80), 0);
        callRet14 = gabi::call<s32>(0x02134F88, gabi::load<s32>(callRet13 + 0xBA8));
        gabi::store<f32>(callRet14 + 0x9F8, temp_f31);
    }
}

VERIFY(0x02131868, func_02131868);
