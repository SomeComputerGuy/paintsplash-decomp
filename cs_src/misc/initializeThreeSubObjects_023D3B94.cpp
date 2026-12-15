#include "paintsplash.h"

struct Object023D3B94 {
    u8 _pad0xC0[0xC0];
    be<u32> mField0xC0;
};

PAINTSPLASH_OFFSET(Object023D3B94, mField0xC0, 0xC0);

static u32 initializeThreeSubObjects023D3B94(Object023D3B94* self)
{
    PAINTSPLASH_FUNC(0x023D3B94, u32, self);
    gabi::call<void>(0x023D3B4C, self, self);
    gabi::call<void>(0x023D3B4C, self, gabi::ea(self) + 0x60u);
    return gabi::call<u32>(0x023D3B4C, self, gabi::ea(self) + 0xC0u);
}

VERIFY(0x023D3B94, initializeThreeSubObjects023D3B94);
