#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object023348A0);

static u32 isPrimaryObjectAlive_023348A0(Object023348A0* self)
{
    PAINTSPLASH_FUNC(0x023348A0, u32, self);
    if ((s32)gabi::call<s32>(0x022608DC, self) != 0) return 0; u32 value = gabi::call<u32>(0x0226096C, self); u32 other = gabi::call<u32>(0x023341A8, g_100B5178.get(), 0x10u);
    return value != other ? 1u : 0u;
}

VERIFY(0x023348A0, isPrimaryObjectAlive_023348A0);
