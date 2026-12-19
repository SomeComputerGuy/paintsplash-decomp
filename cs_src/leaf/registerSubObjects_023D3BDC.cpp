#include "paintsplash.h"
#include "g_globals.h"

static void registerSubObjects_023D3BDC(u32 self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x023D3BDC, void, self, arg2);
    if (self == 0) {
        return;
    }
    gabi::call<void>(0x023D3B94, self);
    g_100B5494 = 0u;
    gabi::call<void>(0x0274616C, self + 0xC0, 2u, 0x30u, 0x023EB33Cu, 0u, 0u);
    gabi::call<void>(0x0274616C, self + 0x60, 2u, 0x30u, 0x023EB33Cu, 0u, 0u);
    gabi::call<void>(0x0274616C, self, 2u, 0x30u, 0x023EB33Cu, 0u, 0u);
    if ((arg2 & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023D3BDC, registerSubObjects_023D3BDC);
