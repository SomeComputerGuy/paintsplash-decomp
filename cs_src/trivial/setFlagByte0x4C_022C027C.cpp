#include "paintsplash.h"

struct FlagByte022C027C {
    u8 _pad0x4C[0x4C];
    be<u8> mFlagByte0x4C;
};

PAINTSPLASH_OFFSET(FlagByte022C027C, mFlagByte0x4C, 0x4C);

static void setFlagByte0x4C_022C027C(FlagByte022C027C* self)
{
    PAINTSPLASH_FUNC(0x022C027C, void, self);
    self->mFlagByte0x4C = 1;
}

VERIFY(0x022C027C, setFlagByte0x4C_022C027C);
