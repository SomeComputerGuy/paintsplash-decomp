#include "paintsplash.h"

static void func_02631B5C(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02631B5C, void, arg0, arg1, farg0, farg1, farg2);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02630598, arg0, arg1);
    if (temp_r3 != 0) {
        gabi::store<f32>(temp_r3 + 0xAC, farg1);
        gabi::store<f32>(temp_r3 + 0xA8, farg0);
        gabi::store<f32>(temp_r3 + 0xB0, farg2);
    }
}

VERIFY(0x02631B5C, func_02631B5C);
