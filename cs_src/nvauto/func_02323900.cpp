#include "paintsplash.h"

static void func_02323900(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02323900, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r29;
    s32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    f32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if (gabi::load<s32>(0x1012A57Cu) == 0) {
        temp_f0 = gabi::load<f32>(0x1003773Cu);
        gabi::store<s32>(0x1012A57Cu, 1); gabi::store<f32>(0x1012A580u, temp_f0); gabi::store<f32>(0x1012A588u, temp_f0); gabi::store<f32>(0x1012A584u, temp_f0);
    }
    temp_r3 = gabi::call<s32>(0x0232380C, arg0, arg2, 0);
    temp_r29 = temp_r3;
    if (arg1 != 0) {
        temp_f30 = gabi::call<f32>(0x02260AEC, temp_r3);
        temp_f31 = gabi::call<f32>(0x02260AF4, temp_r29);
        callRet0 = gabi::call<f32>(0x02260AFC, temp_r29);
        gabi::store<f32>(0x1012A588u, callRet0); gabi::store<f32>(0x1012A580u, temp_f30); gabi::store<f32>(0x1012A584u, temp_f31);
        callRet1 = gabi::call<s32>(0x0231C808, temp_r29);
        if ((callRet1 != 0 || gabi::call<s32>(0x0231D034, temp_r29) != 0) && gabi::load<s32>(gabi::call<s32>(0x0231B9C8, temp_r29) + 0x4C) < 0x400) {
            temp_r3_2 = (u32)gabi::call<s32>(0x0231B2BC, temp_r29);
            gabi::store<s32>(temp_r3_2 + 4, gabi::load<s32>(temp_r3_2 + 4) | 0x400);
            temp_r3_3 = (u32)gabi::call<s32>(0x0231B2BC, temp_r29);
            gabi::store<s32>(temp_r3_3 + 4, gabi::load<s32>(temp_r3_3 + 4) | 0x800000);
        }
        gabi::call<void>(0x0231E5C4, temp_r29, 0x10037950, 0, 0, 0x400, 0, 1, 0);
        gabi::call<void>(0x0231F6EC, temp_r29, 0x400, 1);
        gabi::call<void>(0x0231B148, temp_r29, 0);
        gabi::call<void>(0x0231B378, temp_r29);
        temp_r3_4 = (u32)gabi::call<s32>(0x0225B5D8, temp_r29);
        gabi::store<s32>(temp_r3_4 + 0x18, gabi::load<s32>(temp_r3_4 + 0x18) | 0x20000);
        gabi::call<void>(0x02321300, temp_r29, 1);
        return;
    }
    callRet2 = gabi::call<s32>(0x0231B2BC, temp_r3);
    if (!(gabi::load<u32>(callRet2 + 4) >> 0xA & 1)) {
        gabi::call<void>(0x0225CD1C, temp_r29, 0x1012A580);
    }
    gabi::call<void>(0x0231F6EC, temp_r29, 0x400, 0);
    gabi::call<void>(0x0231E9DC, temp_r29, 0x10037950, 0);
    temp_r3_5 = (u32)gabi::call<s32>(0x0231B2BC, temp_r29);
    gabi::store<s32>(temp_r3_5 + 4, (s32)(gabi::load<s32>(temp_r3_5 + 4) & 0xFFFFFBFFu));
    temp_r3_6 = (u32)gabi::call<s32>(0x0231B2BC, temp_r29);
    gabi::store<s32>(temp_r3_6 + 4, (s32)(gabi::load<s32>(temp_r3_6 + 4) & 0xFF7FFFFFu));
    temp_r3_7 = (u32)gabi::call<s32>(0x0225B5D8, temp_r29);
    gabi::store<s32>(temp_r3_7 + 0x18, (s32)(gabi::load<s32>(temp_r3_7 + 0x18) & 0xFFFDFFFFu));
    gabi::call<void>(0x022645D8, temp_r29, 0);
}

VERIFY(0x02323900, func_02323900);
