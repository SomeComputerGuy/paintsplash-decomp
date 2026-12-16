#include "paintsplash.h"

static u32 initializeFields0235C474(u32 self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x0235C474, u32, self, first, second, third);
    u32 base = self;
    if (base == 0) {
        base = gabi::call<u32>(0x02413DAC, 0x158u);
        if (base == 0) {
            return base;
        }
    }
    gabi::call<void>(0x0235BF68, base, first);
    gabi::call<void>(0x0235C060, base + 0x5Cu, second);
    gabi::call<void>(0x0235C1E4, base + 0xB8u, third);
    gabi::call<void>(0x0235C288, base + 0xE0u, first);
    gabi::call<void>(0x0235C32C, base + 0x108u, first);
    gabi::call<void>(0x0235C3D0, base + 0x130u, first);
    return base;
}

VERIFY(0x0235C474, initializeFields0235C474);
