#include "paintsplash.h"
#include "g_globals.h"

static void registerLookupWithHandler_024C824C(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x024C824C, void, argR3, argR4);
    u32 first = gabi::call<u32>(0x02414A40, argR3);
    u32 saved = gabi::call<u32>(0x021348B0, first); u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(holder + 0x14u, 1u); u32 mid = gabi::call<u32>(0x0211E564, argR4);
    gabi::call<void>(0x021B5FA4, saved, mid);
}

VERIFY(0x024C824C, registerLookupWithHandler_024C824C);
