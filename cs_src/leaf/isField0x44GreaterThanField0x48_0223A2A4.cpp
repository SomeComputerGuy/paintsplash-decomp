#include "paintsplash.h"

struct Object0223A2A4 {
    u8 _pad0x44[0x44];
    be<s32> mField0x44;
    be<s32> mField0x48;
};

PAINTSPLASH_OFFSET(Object0223A2A4, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Object0223A2A4, mField0x48, 0x48);

static u32 isField0x44GreaterThanField0x48_0223A2A4(Object0223A2A4* self)
{
    PAINTSPLASH_FUNC(0x0223A2A4, u32, self);
    return self->mField0x44 > self->mField0x48 ? 1u : 0u;
}

VERIFY(0x0223A2A4, isField0x44GreaterThanField0x48_0223A2A4);
