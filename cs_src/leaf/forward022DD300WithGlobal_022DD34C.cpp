#include "paintsplash.h"
#include "g_globals.h"

static u32 forward022DD300WithGlobal_022DD34C(u32 unusedArgR3, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x022DD34C, u32, unusedArgR3, argumentR4);
    return gabi::call<u32>(0x022DD300, unusedArgR3, g_100B5F54.get(), argumentR4);
}

VERIFY(0x022DD34C, forward022DD300WithGlobal_022DD34C);
