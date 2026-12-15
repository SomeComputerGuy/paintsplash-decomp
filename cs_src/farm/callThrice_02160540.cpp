#include "paintsplash.h"

static void callThrice_02160540(u32 self)
{
    PAINTSPLASH_FUNC(0x02160540, void, self);
    gabi::call<u32>(0x0216042C, self, 0u, 0x1001BAA0u);
    gabi::call<u32>(0x0216042C, self, 1u, 0x1001BAA4u);
    gabi::call<u32>(0x0216042C, self, 2u, 0x1001BAA8u);
}

VERIFY(0x02160540, callThrice_02160540);
