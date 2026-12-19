#include "paintsplash.h"
#include "g_globals.h"


static void updateObjectStateAlt022DB5B0(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x022DB5B0, void, self, value);
    gabi::call<void>(0x02262204, self, value);
    if (gabi::call<u32>(0x02257AF4, self) == 0) {
        return;
    }
    u32 result = gabi::call<u32>(0x022D9AE8, g_100B5048.get(), 0u);
    gabi::call<void>(0x02260694, self, result, 0u);
}

VERIFY(0x022DB5B0, updateObjectStateAlt022DB5B0);
