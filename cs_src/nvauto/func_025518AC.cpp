#include "paintsplash.h"

static void func_025518AC(f32 farg0)
{
    PAINTSPLASH_FUNC(0x025518AC, void, farg0);
    f32 temp_f31;
    f32 temp_f31_2;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02375E90, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4), 0x10077F44);
    if (temp_r3 != 0) {
        temp_f31 = 2.0f * farg0;
        gabi::call<s32>(0x0236E308, temp_r3, gabi::load<f32>(0x10077E7Cu), temp_f31);
        gabi::call<s32>(0x0236E340, temp_r3, gabi::load<f32>(0x10077F40u), temp_f31);
        temp_f31_2 = gabi::load<f32>(0x10077E78u);
        gabi::call<s32>(0x0236E378, temp_r3, temp_f31_2);
        gabi::call<s32>(0x0236E380, temp_r3, temp_f31_2);
        gabi::call<s32>(0x0236E388, temp_r3, temp_f31_2, gabi::load<f32>(0x10077ED8u));
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025518AC, func_025518AC);
