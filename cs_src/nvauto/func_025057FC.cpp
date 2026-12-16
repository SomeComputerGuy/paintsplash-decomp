#include "paintsplash.h"

static void func_025057FC(f32 farg0)
{
    PAINTSPLASH_FUNC(0x025057FC, void, farg0);
    u32 temp_r10;
    u32 temp_r10_2;

    temp_r10 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x1BC));
    gabi::store<f32>(gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r10 + 0x19C) * 4 + gabi::load<s32>(temp_r10 + 0x180)) + 0x160) + 0x1C, farg0);
    temp_r10_2 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x1BC));
    gabi::call<s32>(0x0235DFA0, gabi::load<s32>(gabi::load<s32>(gabi::load<s32>(temp_r10_2 + 0x19C) * 4 + gabi::load<s32>(temp_r10_2 + 0x180)) + 0x160));
}

VERIFY(0x025057FC, func_025057FC);
