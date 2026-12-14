#include "paintsplash.h"

struct Object0223D8C8 {
    u8 _pad0x374[0x374];
    be<u32> mField0x374;
};

PAINTSPLASH_OFFSET(Object0223D8C8, mField0x374, 0x374);

static void clearField0x374IfNonZero_0223D8C8(Object0223D8C8* self)
{
    PAINTSPLASH_FUNC(0x0223D8C8, void, self);
    if (self->mField0x374 != 0u) self->mField0x374 = 0u;
}

VERIFY(0x0223D8C8, clearField0x374IfNonZero_0223D8C8);
