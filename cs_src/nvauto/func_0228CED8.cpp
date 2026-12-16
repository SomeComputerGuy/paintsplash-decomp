#include "paintsplash.h"

static s32 func_0228CED8()
{
    PAINTSPLASH_FUNC(0x0228CED8, s32);
    if (gabi::call<s32>(0x025DDDF4) & 0x100) {
        return gabi::call<s32>(0x02301FD8, gabi::load<s32>(0x100B5F20u), 0);
    }
    return gabi::load<s32>(0x100B5F0Cu);
}

VERIFY(0x0228CED8, func_0228CED8);
