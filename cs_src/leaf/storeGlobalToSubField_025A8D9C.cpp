#include "paintsplash.h"

struct SubObject025A8D9C {
    u8 _pad0x374[0x374];
    be<f32> mField0x374;
};

struct Object025A8D9C {
    u8 _pad0xB0[0xB0];
    gptr<SubObject025A8D9C> mField0xB0;
};

PAINTSPLASH_OFFSET(SubObject025A8D9C, mField0x374, 0x374);
PAINTSPLASH_OFFSET(Object025A8D9C, mField0xB0, 0xB0);

static void storeGlobalToSubField025A8D9C(Object025A8D9C* self)
{
    PAINTSPLASH_FUNC(0x025A8D9C, void, self);
    self->mField0xB0.get()->mField0x374 = gabi::load<f32>(0x10087890u);
}

VERIFY(0x025A8D9C, storeGlobalToSubField025A8D9C);
