#include "paintsplash.h"
#include "g_globals.h"

static u32 forward022DD35CWithGlobal_022DD3E8(u32 unusedArgR3, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x022DD3E8, u32, unusedArgR3, argumentR4, argumentR5);
    return gabi::call<u32>(0x022DD35C, unusedArgR3, argumentR4, g_100B5F54.get(), argumentR5);
}

VERIFY(0x022DD3E8, forward022DD35CWithGlobal_022DD3E8);
