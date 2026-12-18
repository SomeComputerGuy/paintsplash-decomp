#include "paintsplash.h"

static void func_0236E174(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0236E174, void, arg0, arg1, arg2);
    f32 temp_f31;
    f32 temp_f31_2;

    gabi::call<void>(0x02342998, arg1, 0x1003A934, 1);
    gabi::call<void>(0x02342274, (s32)gabi::cpu->r[3], arg2, arg0 + 8, 0);
    gabi::call<void>(0x02342998, arg1, 0x1003A938, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x50, gabi::load<f32>(0x1003A8B4u));
    gabi::call<void>(0x02342998, arg1, 0x1003A940, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x54, gabi::load<f32>(0x1003A8B8u));
    temp_f31 = gabi::load<f32>(0x1003A8ACu);
    gabi::call<void>(0x02342998, arg1, 0x1003A94C, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x7C, temp_f31);
    gabi::call<void>(0x02342998, arg1, 0x1003A958, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x80, temp_f31);
    gabi::call<void>(0x02342998, arg1, 0x1003A968, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x84, temp_f31);
    temp_f31_2 = gabi::load<f32>(0x1003A8A8u);
    gabi::call<void>(0x02342998, arg1, 0x1003A978, 1);
    gabi::call<void>(0x02342108, (s32)gabi::cpu->r[3], arg2, arg0 + 0x88, temp_f31_2);
    gabi::store<f32>(arg0 + 0x58, temp_f31_2);
    gabi::store<s32>(arg0 + 0x6C, gabi::load<s32>(arg0 + 0x54));
    gabi::store<s32>(arg0 + 0x64, gabi::load<s32>(arg0 + 0x74));
    gabi::store<s32>(arg0 + 0x68, gabi::load<s32>(arg0 + 0x50));
    gabi::store<f32>(arg0 + 0x5C, temp_f31_2);
    gabi::store<s32>(arg0 + 0x60, gabi::load<s32>(arg0 + 0x70));
}

VERIFY(0x0236E174, func_0236E174);
