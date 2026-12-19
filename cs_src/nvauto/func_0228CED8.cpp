#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0228CED8()
{
    PAINTSPLASH_FUNC(0x0228CED8, s32);
    if (gabi::call<s32>(0x025DDDF4) & 0x100) {
        return gabi::call<s32>(0x02301FD8, (s32)g_100B5F20.get(), 0);
    }
    return (s32)g_100B5F0C.get();
}

VERIFY(0x0228CED8, func_0228CED8);
