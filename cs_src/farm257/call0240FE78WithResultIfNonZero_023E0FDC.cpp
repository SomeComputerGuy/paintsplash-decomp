#include "paintsplash.h"
#include "g_globals.h"

static void call0240FE78WithResultIfNonZero_023E0FDC(u32 unusedArg3, u32 argument)
{
    PAINTSPLASH_FUNC(0x023E0FDC, void, unusedArg3, argument);
    u32 result = gabi::call<u32>(0x023FF0DC, g_100B59F8.get(), argument, 1u);
    if (result != 0u)
        gabi::call<void>(0x0240FE78, result);
}

VERIFY(0x023E0FDC, call0240FE78WithResultIfNonZero_023E0FDC);
