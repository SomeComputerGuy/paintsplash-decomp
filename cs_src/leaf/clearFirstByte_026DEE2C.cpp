#include "paintsplash.h"

struct Object026DEE2C {
    be<u8> mField0x0;
};

PAINTSPLASH_OFFSET(Object026DEE2C, mField0x0, 0);

static u32 clearFirstByte_026DEE2C(Object026DEE2C* self)
{
    PAINTSPLASH_FUNC(0x026DEE2C, u32, self);
    self->mField0x0 = 0u;
    return gabi::ea(self) + 0x248u;
}

VERIFY(0x026DEE2C, clearFirstByte_026DEE2C);
