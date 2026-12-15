#include "paintsplash.h"

struct Object025CB32C {
    u8 _pad0x4[0x4];
    be<u8> mField0x4;
};

PAINTSPLASH_OFFSET(Object025CB32C, mField0x4, 0x4);

static u32 ensureInitialized025CB32C(Object025CB32C* self)
{
    PAINTSPLASH_FUNC(0x025CB32C, u32, self);
    if (self->mField0x4 == 0) {
        return 0;
    }
    gabi::call<void>(0x025C8434, self);
    return 1;
}

VERIFY(0x025CB32C, ensureInitialized025CB32C);
