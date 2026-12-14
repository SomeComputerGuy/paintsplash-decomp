#include "paintsplash.h"

struct Object023EB1F0 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object023EB1F0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object023EB1F0, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object023EB1F0, mField0x20, 0x20);

static void clearFields_023EB1F0(Object023EB1F0* self)
{
    PAINTSPLASH_FUNC(0x023EB1F0, void, self);
    self->mField0x18 = 0u, self->mField0x1C = 0u, self->mField0x20 = 0u;
}

VERIFY(0x023EB1F0, clearFields_023EB1F0);
