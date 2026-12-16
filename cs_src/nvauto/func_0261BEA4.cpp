#include "paintsplash.h"

static void func_0261BEA4()
{
    PAINTSPLASH_FUNC(0x0261BEA4, void);
    gabi::call<s32>(0x0242C648, gabi::load<s32>(gabi::call<s32>(0x02611510) + 0x58));
}

VERIFY(0x0261BEA4, func_0261BEA4);
