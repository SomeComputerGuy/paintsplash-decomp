#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0259214C()
{
    PAINTSPLASH_FUNC(0x0259214C, s32);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return gabi::load<s32>(gabi::load<u32>(gabi::call<s32>(0x0265E8E0) + 0xC) + 0x5C) == 0;
}

VERIFY(0x0259214C, func_0259214C);
