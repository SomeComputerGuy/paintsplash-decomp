#include "paintsplash.h"
#include "g_globals.h"

static void func_023E16E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023E16E8, void, arg0, arg1);
    s32 temp_r12;
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r3_3;

    temp_r3 = gabi::call<s32>(0x023FF0DC, (s32)g_100B59F8.get(), arg1);
    if (temp_r3 != 0) {
        temp_r29 = gabi::load<s32>(0x48B450 + arg0);
        gabi::store<s32>(0x48B440 + arg0, temp_r3);
        gabi::store<s8>(0x48B42C + arg0, (s8)1);
        gabi::store<f32>(0x48B430 + arg0, gabi::load<f32>(0x48B438 + arg0));
        temp_r3_2 = gabi::call<s32>(0x02398D30, temp_r29);
        temp_r12 = gabi::load<s32>(temp_r3 + 0x38);
        gabi::store<f32>(temp_r3_2 + 0x2754, (f32)(f64)temp_r12);
        gabi::store<f32>(temp_r3_2 + 0x274C, gabi::load<f32>(0x48B430 + arg0));
        temp_r3_3 = (u32)gabi::call<s32>(0x023D4AD4, 3);
        gabi::store<s32>(temp_r3_2 + 0x2730, gabi::load<s32>(temp_r3_3));
        gabi::store<s32>(temp_r3_2 + 0x2734, gabi::load<s32>(temp_r3_3 + 4));
        gabi::store<s32>(temp_r3_2 + 0x2738, gabi::load<s32>(temp_r3_3 + 8));
        gabi::store<s32>(temp_r3_2 + 0x273C, gabi::load<s32>(temp_r3_3 + 0xC));
        gabi::call<void>(0x02396F60, temp_r29);
    }
}

VERIFY(0x023E16E8, func_023E16E8);
