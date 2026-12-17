#include "paintsplash.h"

static void func_02552F3C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02552F3C, void, arg0, arg1);
    f32 temp_f0;
    s32 temp_r30;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022D9420, gabi::load<s32>(0x100B5EF4u));
    if (temp_r3 != 0) {
        temp_r30 = gabi::call<s32>(0x0225A598, temp_r3);
        gabi::call<s32>(0x021C7C9C, temp_r30, arg1, gabi::call<s32>(0x0211E564, arg0));
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
        return;
    }
    temp_f0 = gabi::load<f32>(0x10077ED8u);
    gabi::store<f32>(arg1, temp_f0);
    gabi::store<f32>(arg1 + 8, temp_f0);
    gabi::store<f32>(arg1 + 4, temp_f0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02552F3C, func_02552F3C);
