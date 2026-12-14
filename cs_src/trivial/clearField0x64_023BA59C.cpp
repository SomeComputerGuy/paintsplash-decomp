#include "paintsplash.h"

struct ClearField0x64Owner023BA59C {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(ClearField0x64Owner023BA59C, mField0x64, 0x64);

static void clearField0x64_023BA59C(ClearField0x64Owner023BA59C* self)
{
    PAINTSPLASH_FUNC(0x023BA59C, void, self);
    self->mField0x64 = 0;
}

VERIFY(0x023BA59C, clearField0x64_023BA59C);
