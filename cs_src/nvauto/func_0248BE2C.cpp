#include "paintsplash.h"

static void func_0248BE2C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248BE2C, void, arg0);
    gabi::call<s32>(0x02130018, gabi::load<s32>(0x100B5F40u), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0248BE2C, func_0248BE2C);
