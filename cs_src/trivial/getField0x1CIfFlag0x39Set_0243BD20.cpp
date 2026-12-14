#include "paintsplash.h"

struct Object0243BD20 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x39[0x39 - 0x20];
    be<u8> mField0x39;
};

PAINTSPLASH_OFFSET(Object0243BD20, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0243BD20, mField0x39, 0x39);

static u32 getField0x1CIfFlag0x39Set_0243BD20(Object0243BD20* self)
{
    PAINTSPLASH_FUNC(0x0243BD20, u32, self);
    if (self->mField0x39 != 0u) {
        return 0u;
    }
    return self->mField0x1C;
}

VERIFY(0x0243BD20, getField0x1CIfFlag0x39Set_0243BD20);
