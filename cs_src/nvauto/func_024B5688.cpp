#include "paintsplash.h"

static void func_024B5688()
{
    PAINTSPLASH_FUNC(0x024B5688, void);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x021584D4, gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, temp_r31 ^ 1);
}

VERIFY(0x024B5688, func_024B5688);
