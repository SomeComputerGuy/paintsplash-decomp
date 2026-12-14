#include "paintsplash.h"

struct GetFieldIfFlagSet0231771C {
    u8 _pad0x9B8[0x9B8];
    be<u8> mFlag0x9B8;
    u8 _pad0x9BB[3];
    be<u32> mField0x9BC;
    be<u32> mField0x9C0;
};

PAINTSPLASH_OFFSET(GetFieldIfFlagSet0231771C, mFlag0x9B8, 0x9B8);
PAINTSPLASH_OFFSET(GetFieldIfFlagSet0231771C, mField0x9BC, 0x9BC);
PAINTSPLASH_OFFSET(GetFieldIfFlagSet0231771C, mField0x9C0, 0x9C0);

static u32 getFieldIfFlagSet0231771C(GetFieldIfFlagSet0231771C* self)
{
    PAINTSPLASH_FUNC(0x0231771C, u32, self);
    if (self->mFlag0x9B8 == 0) {
        return 0;
    }
    return self->mField0x9C0;
}

VERIFY(0x0231771C, getFieldIfFlagSet0231771C);
