#include "paintsplash.h"

struct Object024C77E0 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object024C77E0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object024C77E0, mField0x24, 0x24);

static u32 getInteriorOrField0x1C_024C77E0(Object024C77E0* self)
{
    PAINTSPLASH_FUNC(0x024C77E0, u32, self);
    if (self->mField0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->mField0x1C;
}

VERIFY(0x024C77E0, getInteriorOrField0x1C_024C77E0);
