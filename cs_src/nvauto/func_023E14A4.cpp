#include "paintsplash.h"

static void func_023E14A4(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x023E14A4, void, arg0, farg0, farg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02398D30, gabi::load<s32>(0x48B450 + arg0));
    gabi::store<f32>(temp_r3 + 0x2758, farg0);
    gabi::store<f32>(temp_r3 + 0x276C, farg1);
}

VERIFY(0x023E14A4, func_023E14A4);
