#include "paintsplash.h"
#include "g_globals.h"

static u32 forward022C6DB8WithGlobal_022C6E44(u32 unusedArgR3, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x022C6E44, u32, unusedArgR3, argumentR4, argumentR5);
    return gabi::call<u32>(0x022C6DB8, unusedArgR3, argumentR4, g_100B5F54.get(), argumentR5);
}

VERIFY(0x022C6E44, forward022C6DB8WithGlobal_022C6E44);
