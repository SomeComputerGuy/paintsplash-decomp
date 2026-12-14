#include "paintsplash.h"

struct Object025CDCEC {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
    u8 _pad0x72[0x16];
    be<u8> mByte0x72;
};

PAINTSPLASH_OFFSET(Object025CDCEC, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object025CDCEC, mByte0x72, 0x72);

static u32 dispatchByByte0x72_025CDCEC(Object025CDCEC* self)
{
    PAINTSPLASH_FUNC(0x025CDCEC, u32, self);
    if (self->mByte0x72 == 0) return gabi::call<u32>(0x025DB868, self); const u32 value = self->mField0x58.get();
    if (value == 0) return 1;
    return gabi::call<u32>(0x025D34A4, value, self);
}

VERIFY(0x025CDCEC, dispatchByByte0x72_025CDCEC);
