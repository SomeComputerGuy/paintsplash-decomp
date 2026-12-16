#include "paintsplash.h"

static void func_02492D88()
{
    PAINTSPLASH_FUNC(0x02492D88, void);
    gabi::store<f32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x88) + 0x1C) + 0x30, gabi::load<f32>(0x100540E4u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02492D88, func_02492D88);
