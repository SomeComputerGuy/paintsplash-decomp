#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02261F7C);

static void callNestedAndForwardArgs_02261F7C(Object02261F7C* self, u32 unused, u32 argR5, u32 argR6)
{
    PAINTSPLASH_FUNC(0x02261F7C, void, self, unused, argR5, argR6);
    u32 nested = gabi::call<u32>(0x02271240u, gabi::ea(self) + 0x67Cu);
    gabi::call<void>(0x021C7EB8u, nested, argR5, argR6);
}

VERIFY(0x02261F7C, callNestedAndForwardArgs_02261F7C);
