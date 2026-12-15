#include "paintsplash.h"

static void configureObject_023BE924(u8* self)
{
    PAINTSPLASH_FUNC(0x023BE924, void, self);
    u32 result = gabi::call<u32>(0x026A3C84, self);
    u32 secondArg = result != 0 ? 1u : 0u;
    u32 fourthArg = result != 0 ? 2u : 0u;
    gabi::call<void>(0x026A3C64, self, secondArg);
    gabi::call<void>(0x026A3C74, self, 0u);
    gabi::call<void>(0x026A3C90, self, 7u);
    gabi::call<void>(0x026A3CA0, self, fourthArg);
    gabi::call<void>(0x026A3CB0, self, 0u);
    gabi::call<void>(0x026A3CC0, self, 0u);
}

VERIFY(0x023BE924, configureObject_023BE924);
