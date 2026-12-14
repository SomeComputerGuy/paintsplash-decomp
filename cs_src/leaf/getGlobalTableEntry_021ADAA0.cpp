#include "paintsplash.h"

struct Object021ADAA0 {
    u8 _pad0x3404[0x3404];
    be<u32> mField0x3404;
};

PAINTSPLASH_OFFSET(Object021ADAA0, mField0x3404, 0x3404);

static u32 getGlobalTableEntry_021ADAA0(Object021ADAA0* self)
{
    PAINTSPLASH_FUNC(0x021ADAA0, u32, self);
    return gabi::load<u32>(0x100B3E78u + (self->mField0x3404 << 2));
}

VERIFY(0x021ADAA0, getGlobalTableEntry_021ADAA0);
