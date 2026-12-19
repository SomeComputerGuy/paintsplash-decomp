#include "paintsplash.h"
#include "g_globals.h"

static void func_02492D88()
{
    PAINTSPLASH_FUNC(0x02492D88, void);
    gabi::store<f32>(gabi::load<u32>(gabi::load<u32>(g_100B5F40.get() + 0x88) + 0x1C) + 0x30, g_100540E4.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02492D88, func_02492D88);
