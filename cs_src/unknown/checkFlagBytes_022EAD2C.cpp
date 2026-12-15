#include "paintsplash.h"

struct FlagBytesObject_022EAD2C {
    u8 _pad0x0[0xC22];
    be<u8> mByte0xC22;
    be<u8> mByte0xC23;
};

PAINTSPLASH_OFFSET(FlagBytesObject_022EAD2C, mByte0xC22, 0xC22);
PAINTSPLASH_OFFSET(FlagBytesObject_022EAD2C, mByte0xC23, 0xC23);

static u32 checkFlagBytes_022EAD2C(FlagBytesObject_022EAD2C* self)
{
    PAINTSPLASH_FUNC(0x022EAD2C, u32, self);
    if (self->mByte0xC22 != 0) {
        return 1;
    }
    if (self->mByte0xC23 != 0) {
        return 1;
    }
    if (gabi::call<u32>(0x0225A624, self) != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x022EAD2C, checkFlagBytes_022EAD2C);
