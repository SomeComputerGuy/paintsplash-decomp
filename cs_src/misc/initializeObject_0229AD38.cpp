#include "paintsplash.h"

struct InitializeObject0229AD38 {
    u8 _pad0x100[0x100];
    be<u32> mField0x100;
};

PAINTSPLASH_OFFSET(InitializeObject0229AD38, mField0x100, 0x100);

static InitializeObject0229AD38* initializeObject_0229AD38(InitializeObject0229AD38* self)
{
    PAINTSPLASH_FUNC(0x0229AD38, InitializeObject0229AD38*, self);
    if (self == nullptr) {
        self = gabi::call<InitializeObject0229AD38*>(0x02413DACu, 0x108u);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x02745FECu, self, 0x10u, 0x10u, 0x022A3DB0u);
    self->mField0x100 = 0; u32 cursor = gabi::ea(self);
    for (u32 remaining = 16u; remaining != 0; --remaining) {
        gabi::store<u32>(cursor, 0u);
        gabi::store<u32>(cursor + 8u, 0u);
        gabi::store<u32>(cursor + 4u, 0u);
        cursor += 0x10u;
    }
    return self;
}

VERIFY(0x0229AD38, initializeObject_0229AD38);
