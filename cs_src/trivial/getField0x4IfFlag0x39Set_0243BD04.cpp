#include "paintsplash.h"

struct Object0243BD04 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x39[0x39 - 0x8];
    be<u8> mField0x39;
};

PAINTSPLASH_OFFSET(Object0243BD04, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0243BD04, mField0x39, 0x39);

static u32 getField0x4IfFlag0x39Set_0243BD04(Object0243BD04* self)
{
    PAINTSPLASH_FUNC(0x0243BD04, u32, self);
    if (self->mField0x39 != 0u) {
        return 0u;
    }
    return self->mField0x4;
}

VERIFY(0x0243BD04, getField0x4IfFlag0x39Set_0243BD04);
