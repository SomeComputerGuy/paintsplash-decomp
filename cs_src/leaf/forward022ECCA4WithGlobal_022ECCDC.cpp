#include "paintsplash.h"
#include "g_globals.h"

static u32 forward022ECCA4WithGlobal_022ECCDC(u32 unusedArgR3, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x022ECCDC, u32, unusedArgR3, argumentR4);
    return gabi::call<u32>(0x022ECCA4, unusedArgR3, g_100B5F54.get(), argumentR4);
}

VERIFY(0x022ECCDC, forward022ECCA4WithGlobal_022ECCDC);
