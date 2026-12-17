#include "paintsplash.h"

static void func_0255168C(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0255168C, void, farg0, farg1);
    f32 temp_f31;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4), 0x10077F20);
    if (temp_r3 != 0) {
        temp_f31 = gabi::load<f32>(0x10077E78u);
        gabi::call<s32>(0x0236E308, temp_r3, farg0, temp_f31);
        gabi::call<s32>(0x0236E340, temp_r3, farg1, temp_f31);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0255168C, func_0255168C);
