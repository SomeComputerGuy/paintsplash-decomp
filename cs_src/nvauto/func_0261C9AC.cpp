#include "paintsplash.h"

static void func_0261C9AC()
{
    PAINTSPLASH_FUNC(0x0261C9AC, void);
    gabi::call<s32>(0x0242C62C, gabi::load<s32>(gabi::call<s32>(0x02611510) + 0x58));
}

VERIFY(0x0261C9AC, func_0261C9AC);
