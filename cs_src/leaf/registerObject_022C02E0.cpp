#include "paintsplash.h"

static void registerObject_022C02E0(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x022C02E0, void, self, arg);
    u32 found = gabi::call<u32>(0x022BFF38u, arg);
    gabi::call<void>(0x022BFF24u, self + 8 + arg * 0x58u, found);
}

VERIFY(0x022C02E0, registerObject_022C02E0);
