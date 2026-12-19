#include "paintsplash.h"
#include "g_globals.h"

static u32 forwardWithGlobal_022C6C9C(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x022C6C9C, u32, arg3, arg4, arg5, arg6, arg7);
    return gabi::call<u32>(0x022C6B3C, arg3, g_100B5F54.get(), arg4, arg5, arg6);
}

VERIFY(0x022C6C9C, forwardWithGlobal_022C6C9C);
