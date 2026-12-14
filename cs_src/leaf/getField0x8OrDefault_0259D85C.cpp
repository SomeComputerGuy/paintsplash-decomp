#include "paintsplash.h"

struct Object0259D85C {
    u8 _pad0x8[8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object0259D85C, mField0x8, 0x8);

static u32 getField0x8OrDefault_0259D85C(Object0259D85C* self)
{
    PAINTSPLASH_FUNC(0x0259D85C, u32, self);
    if (self->mField0x8 == 0u) {
        return 0x100863E0u;
    }
    return self->mField0x8;
}

VERIFY(0x0259D85C, getField0x8OrDefault_0259D85C);
