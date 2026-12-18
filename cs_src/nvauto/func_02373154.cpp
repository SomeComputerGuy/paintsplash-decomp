#include "paintsplash.h"

static void func_02373154(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02373154, void, arg0, arg1, arg2);
    f32 temp_f30;
    f32 temp_f31;

    gabi::call<void>(0x02342998, arg1, 0x1003AFA4, 1);
    gabi::call<void>(0x02342274, (s32)gabi::cpu->r[3], arg2, arg0 + 8, 0);
    gabi::call<void>(0x02342998, arg1, 0x1003AFA8, 1);
    gabi::call<void>(0x02342274, (s32)gabi::cpu->r[3], arg2, arg0 + 0xA8, 0);
    temp_f30 = gabi::load<f32>(0x1003AF3Cu);
    gabi::call<void>(0x02342998, arg1, 0x1003AFB8, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x50, temp_f30);
    temp_f31 = gabi::load<f32>(0x1003AF40u);
    gabi::call<void>(0x02342998, arg1, 0x1003AFD8, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0xB0, temp_f31);
    gabi::call<void>(0x02342998, arg1, 0x1003AFC4, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x54, temp_f30);
    gabi::call<void>(0x02342998, arg1, 0x1003AFE8, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x58, temp_f31);
    gabi::call<void>(0x02342998, arg1, 0x1003AFF8, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x5C, gabi::load<f32>(0x1003AF44u));
    gabi::call<void>(0x02373100, arg0, temp_f30);
}

VERIFY(0x02373154, func_02373154);
