#include "paintsplash.h"
#include "g_globals.h"

static u32 call023FF82C_023E0190(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023E0190, u32, arg3, arg4);
    return gabi::call<u32>(0x023FF82C, g_100B59F8.get(), arg4);
}

VERIFY(0x023E0190, call023FF82C_023E0190);
