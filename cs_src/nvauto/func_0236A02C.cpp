#include "paintsplash.h"

static void func_0236A02C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0236A02C, void, arg0, arg1, arg2);
    f32 temp_f30;
    f32 temp_f31;

    temp_f31 = gabi::load<f32>(0x1003A0E4u);
    gabi::call<void>(0x02369FE8, arg0, temp_f31);
    gabi::store<f32>(arg0 + 0xB0, temp_f31); gabi::store<s8>(arg0 + 0x6A, (s8)0); gabi::store<f32>(arg0 + 0xAC, temp_f31);
    gabi::call<void>(0x02342998, arg1, 0x1003A338, 1);
    gabi::call<void>(0x02342274, (s32)gabi::cpu->r[3], arg2, arg0 + 0xA4, 0);
    temp_f30 = gabi::load<f32>(0x1003A0C4u);
    gabi::call<void>(0x02342998, arg1, 0x1003A384, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0xA8, temp_f30);
    gabi::call<void>(0x02342998, arg1, 0x1003A3B8, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0xB4, temp_f30);
    gabi::call<void>(0x02342998, arg1, 0x1003A3D0, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0xB8, temp_f30);
    gabi::call<void>(0x02342998, arg1, 0x1003A3E8, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0xBC, temp_f30);
    gabi::call<void>(0x02342998, arg1, 0x1003A400, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0xC0, temp_f30);
    gabi::call<void>(0x02342998, arg1, 0x1003A348, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0xC4, temp_f30);
    gabi::call<void>(0x02342998, arg1, 0x1003A35C, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0xC8, temp_f30);
    gabi::call<void>(0x02342998, arg1, 0x1003A370, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0xCC, temp_f30);
    gabi::call<void>(0x02342998, arg1, 0x1003A39C, 1);
    gabi::call<void>(0x02342274, (s32)gabi::cpu->r[3], arg2, arg0 + 0xE4, 0);
    gabi::call<void>(0x02342998, arg1, 0x1003A418, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0xE8, temp_f31);
}

VERIFY(0x0236A02C, func_0236A02C);
