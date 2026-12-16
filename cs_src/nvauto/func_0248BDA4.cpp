#include "paintsplash.h"

static void func_0248BDA4()
{
    PAINTSPLASH_FUNC(0x0248BDA4, void);
    gabi::call<s32>(0x0212F1D0, gabi::load<s32>(0x100B5F40u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0248BDA4, func_0248BDA4);
