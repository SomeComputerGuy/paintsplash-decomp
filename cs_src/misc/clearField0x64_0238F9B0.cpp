#include "paintsplash.h"

struct Object0238F9B0 {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Object0238F9B0, mField0x64, 0x64);

static void clearField0x64_0238F9B0(Object0238F9B0* self)
{
    PAINTSPLASH_FUNC(0x0238F9B0, void, self);
    self->mField0x64 = 0;
}

VERIFY(0x0238F9B0, clearField0x64_0238F9B0);
