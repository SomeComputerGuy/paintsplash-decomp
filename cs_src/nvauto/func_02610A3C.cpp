#include "paintsplash.h"

static void func_02610A3C(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02610A3C, void, arg0, arg1, arg2, farg0, farg1, farg2);
    s32 temp_r29;
    u32 temp_r11;
    u32 temp_r11_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    if (gabi::load<u32>(arg2 + 0x1C) >= 0x10) {
        temp_r29 = gabi::load<s32>(arg2 + 0x14);
        callRet0 = gabi::call<s32>(0x02615350, arg0 + 0x10, arg1);
        gabi::call<void>(0x0239BD08, gabi::load<s32>(callRet0), temp_r29);
        callRet1 = gabi::call<s32>(0x02615350, arg0 + 0x10, arg1);
        gabi::call<void>(0x0239B69C, gabi::load<s32>(callRet1), farg0, farg1, farg2);
        callRet2 = gabi::call<s32>(0x02615350, arg0 + 0x10, arg1);
        temp_r11 = gabi::load<u32>(callRet2);
        gabi::store<u8>(temp_r11 + 0x84, (u8)(gabi::load<u8>(temp_r11 + 0x84) & 0xDF));
        return;
    }
    callRet3 = gabi::call<s32>(0x02615350, arg0 + 0x10, arg1);
    gabi::call<void>(0x0239BD08, gabi::load<s32>(callRet3), arg2 + 4);
    callRet4 = gabi::call<s32>(0x02615350, arg0 + 0x10, arg1);
    gabi::call<void>(0x0239B69C, gabi::load<s32>(callRet4), farg0, farg1, farg2);
    callRet5 = gabi::call<s32>(0x02615350, arg0 + 0x10, arg1);
    temp_r11_2 = gabi::load<u32>(callRet5);
    gabi::store<u8>(temp_r11_2 + 0x84, (u8)(gabi::load<u8>(temp_r11_2 + 0x84) & 0xDF));
}

VERIFY(0x02610A3C, func_02610A3C);
