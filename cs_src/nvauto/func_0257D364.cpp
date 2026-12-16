#include "paintsplash.h"

static void func_0257D364(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257D364, void, arg0);
    gabi::call<s32>(0x023225C4, gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u)), 0x100, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0257D364, func_0257D364);
