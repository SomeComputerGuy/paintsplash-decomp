#include "paintsplash.h"

struct InitOrAlloc023027DC {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x48[0x48 - 0x1C];
    be<u32> mField0x48;
    be<f32> mField0x4C;
};

PAINTSPLASH_OFFSET(InitOrAlloc023027DC, mField0x48, 0x48);
PAINTSPLASH_OFFSET(InitOrAlloc023027DC, mField0x4C, 0x4C);

static InitOrAlloc023027DC* initOrAlloc_023027DC(InitOrAlloc023027DC* self, f32 first, f32 second, f32 third, f32 fourth)
{
    PAINTSPLASH_FUNC(0x023027DC, InitOrAlloc023027DC*, self, first, second, third, fourth);
    if (!self) { self = gabi::call<InitOrAlloc023027DC*>(0x02413DAC, 0x50u); if (!self) return nullptr; }
    gabi::call<void>(0x022F7DDC, self, first, second, third, fourth);
    self->mField0x48 = 0u; self->mField0x18 = 0x100358E8u; self->mField0x4C = *gabi::at<be<f32>>(0x100358A0u);
    return self;
}

VERIFY(0x023027DC, initOrAlloc_023027DC);
