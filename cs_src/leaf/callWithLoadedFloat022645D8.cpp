#include "paintsplash.h"
#include "g_globals.h"


static void callWithLoadedFloat022645D8(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022645D8, void, self, argument);
    u32 result = gabi::call<u32>(0x0225A598, self);
    gabi::call<void>(0x021C7A48, result, argument, g_1002A62C.get());
}

VERIFY(0x022645D8, callWithLoadedFloat022645D8);
