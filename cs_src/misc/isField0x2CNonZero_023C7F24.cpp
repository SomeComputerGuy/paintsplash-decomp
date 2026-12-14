#include "paintsplash.h"

struct Object023C7F24 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object023C7F24, mField0x2C, 0x2C);

static u32 isField0x2CNonZero_023C7F24(Object023C7F24* self)
{
    PAINTSPLASH_FUNC(0x023C7F24, u32, self);
    return self->mField0x2C != 0 ? 1u : 0u;
}

VERIFY(0x023C7F24, isField0x2CNonZero_023C7F24);
