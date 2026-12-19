#include "paintsplash.h"
#include "g_globals.h"

static u32 getOrCreate_022F6E1C(u32 argument3, u32 argument4)
{
    PAINTSPLASH_FUNC(0x022F6E1C, u32, argument3, argument4);
    u32 found = gabi::call<u32>(0x022F6C4Cu, argument3, argument4);
    if (found == 0) return 0;
    u32 value = gabi::call<u32>(0x022F6B44u, found);
    return gabi::call<u32>(0x02221F04u, g_100B5F58.get(), value);
}

VERIFY(0x022F6E1C, getOrCreate_022F6E1C);
