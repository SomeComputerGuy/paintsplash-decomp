#include "paintsplash.h"
#include "g_globals.h"

static void func_023E1628(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023E1628, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r30;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r31;

    temp_r3 = gabi::call<s32>(0x023FF0DC, (s32)g_100B59F8.get(), arg1);
    if (temp_r3 != 0) {
        temp_r31 = (u32)(arg0 + 0x48B414);
        temp_r30 = gabi::load<s32>(temp_r31 + 0x3C);
        gabi::store<s32>(temp_r31 + 0x14, temp_r3);
        gabi::store<s8>(0x48B414 + arg0, (s8)1);
        gabi::store<f32>(temp_r31 + 4, gabi::load<f32>(temp_r31 + 0xC));
        temp_r3_2 = gabi::call<s32>(0x02398D30, temp_r30);
        temp_r0 = gabi::load<s32>(temp_r3 + 0x38);
        gabi::store<f32>(temp_r3_2 + 0x2720, (f32)(f64)temp_r0);
        gabi::store<f32>(temp_r3_2 + 0x2718, gabi::load<f32>(temp_r31 + 4));
        gabi::store<s8>(temp_r31 + 0x18, (s8)0);
        gabi::call<void>(0x02396F60, temp_r30);
    }
}

VERIFY(0x023E1628, func_023E1628);
