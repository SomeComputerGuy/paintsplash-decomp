#include "paintsplash.h"

static void func_023E1508(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x023E1508, void, arg0, farg0, farg1, farg2, farg3);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02398D30, gabi::load<s32>(0x48B450 + arg0));
    gabi::store<f32>(temp_r3 + 0x2764, farg2);
    gabi::store<f32>(temp_r3 + 0x2760, farg1);
    gabi::store<f32>(temp_r3 + 0x2768, farg3);
    gabi::store<f32>(temp_r3 + 0x275C, farg0);
}

VERIFY(0x023E1508, func_023E1508);
