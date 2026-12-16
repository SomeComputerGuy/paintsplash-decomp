#include "paintsplash.h"

static void initTimers023D3CF4(u32 self)
{
    PAINTSPLASH_FUNC(0x023D3CF4, void, self);
    gabi::call<void>(0x023D3C9C, self, self, 0x1F40u, 0x3A98u, 0x4E20u);
    gabi::call<void>(0x023D3C9C, self, self + 0x60u, 0x1388u, 0x61A8u, 0x2710u);
    gabi::call<void>(0x023D3C9C, self, self + 0xC0u, 0x5DCu, 0x1388u, 0x1388u);
}

VERIFY(0x023D3CF4, initTimers023D3CF4);
