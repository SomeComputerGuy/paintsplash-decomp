#include "paintsplash.h"

static void func_024B27B4(f32 farg0)
{
    PAINTSPLASH_FUNC(0x024B27B4, void, farg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0);
    gabi::store<f32>(temp_r3 + 0x6C, farg0);
    gabi::store<f32>(temp_r3 + 0x70, farg0);
    gabi::store<f32>(temp_r3 + 0x74, farg0);
    gabi::store<s8>(gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0) + 0x4A9, (s8)0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024B27B4, func_024B27B4);
