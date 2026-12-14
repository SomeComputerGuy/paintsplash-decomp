#include "paintsplash.h"

struct ClearField0x64Owner023AFE94 {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(ClearField0x64Owner023AFE94, mField0x64, 0x64);

static void clearField0x64_023AFE94(ClearField0x64Owner023AFE94* self)
{
    PAINTSPLASH_FUNC(0x023AFE94, void, self);
    self->mField0x64 = 0;
}

VERIFY(0x023AFE94, clearField0x64_023AFE94);
