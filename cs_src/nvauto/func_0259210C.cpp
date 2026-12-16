#include "paintsplash.h"

static void func_0259210C()
{
    PAINTSPLASH_FUNC(0x0259210C, void);
    gabi::call<s32>(0x0263EBDC, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0xC), 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0259210C, func_0259210C);
