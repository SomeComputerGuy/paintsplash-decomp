#include "paintsplash.h"

static void f_0217AD90(u32 self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0217AD90, void, self, flag);
    if (self == 0) {
        return;
    }
    gabi::store<u32>(self + 4u, 0x1001D464u);
    gabi::store<u32>(self + 0xCu, 0x1001D4DCu);
    gabi::call<void>(0x0217AD38u, self);
    gabi::call<void>(0x0217A048u, self + 0x18u, 2u);
    gabi::call<void>(0x02130E3Cu, self + 8u, 0u);
    gabi::call<void>(0x021302B0u, self, 0u);
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x0217AD90, f_0217AD90);
