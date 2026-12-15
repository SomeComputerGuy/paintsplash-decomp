#include "paintsplash.h"

struct Object023BA848 {
    u8 _pad[0x2C];
    be<u32> mField0X2C;
};

PAINTSPLASH_OFFSET(Object023BA848, mField0X2C, 0x2C);

static u32 createIntoField_023BA848(Object023BA848* self)
{
    PAINTSPLASH_FUNC(0x023BA848, u32, self);
    u32 result = gabi::call<u32>(0x023BA6C8, 0u, 0x1003FE20u, 0x1003FE20u);
    self->mField0X2C = result;
    return result;
}

VERIFY(0x023BA848, createIntoField_023BA848);
