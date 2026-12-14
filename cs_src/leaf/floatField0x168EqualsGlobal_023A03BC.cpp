#include "paintsplash.h"

struct Object023A03BC {
    u8 _pad0x168[0x168];
    be<f32> mField0x168;
};

PAINTSPLASH_OFFSET(Object023A03BC, mField0x168, 0x168);

static u32 floatField0x168EqualsGlobal_023A03BC(Object023A03BC* self)
{
    PAINTSPLASH_FUNC(0x023A03BC, u32, self);
    return self->mField0x168 == gabi::load<f32>(0x1003F1A0u) ? 1u : 0u;
}

VERIFY(0x023A03BC, floatField0x168EqualsGlobal_023A03BC);
