#include "paintsplash.h"
#include "g_globals.h"

static void registerLookupWithHandler_024CB830(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x024CB830, void, argR3, argR4);
    u32 first = gabi::call<u32>(0x02414A40, argR3);
    u32 saved = gabi::call<u32>(0x021348B0, first); u32 mid = gabi::call<u32>(0x0211E564, argR4);
    gabi::call<void>(0x021C6780, saved + 0x210u, mid); u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(holder + 0x14u, 1u);
}

VERIFY(0x024CB830, registerLookupWithHandler_024CB830);
