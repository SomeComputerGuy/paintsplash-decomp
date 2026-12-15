#include "paintsplash.h"

struct HasByte0x28WithZeroField0x178023922A4 {
    u8 _pad0x28[0x28];
    be<u8> mByte0x28;
    u8 _pad0x178[0x178 - 0x29];
    be<u32> mField0x178;
};

PAINTSPLASH_OFFSET(HasByte0x28WithZeroField0x178023922A4, mByte0x28, 0x28);
PAINTSPLASH_OFFSET(HasByte0x28WithZeroField0x178023922A4, mField0x178, 0x178);

static u32 hasByte0x28WithZeroField0x178_023922A4(HasByte0x28WithZeroField0x178023922A4* self)
{
    PAINTSPLASH_FUNC(0x023922A4, u32, self);
    if (self->mByte0x28 == 0) return 0;
    return self->mField0x178 == 0 ? 1u : 0u;
}

VERIFY(0x023922A4, hasByte0x28WithZeroField0x178_023922A4);
