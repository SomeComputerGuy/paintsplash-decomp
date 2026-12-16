#include "paintsplash.h"

static void func_0250579C(f32 farg0)
{
    PAINTSPLASH_FUNC(0x0250579C, void, farg0);
    u32 temp_r10;
    u32 temp_r10_2;

    temp_r10 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x1BC));
    gabi::store<f32>(gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r10 + 0x19C) * 4 + gabi::load<s32>(temp_r10 + 0x180)) + 0x160) + 0x18, farg0);
    temp_r10_2 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x1BC));
    gabi::call<s32>(0x0235DE30, gabi::load<s32>(gabi::load<s32>(gabi::load<s32>(temp_r10_2 + 0x19C) * 4 + gabi::load<s32>(temp_r10_2 + 0x180)) + 0x160));
}

VERIFY(0x0250579C, func_0250579C);
