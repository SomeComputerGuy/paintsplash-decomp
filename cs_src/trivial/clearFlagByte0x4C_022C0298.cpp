#include "paintsplash.h"

struct FlagByte022C0298 {
    u8 _pad0x4C[0x4C];
    be<u8> mFlagByte0x4C;
};

PAINTSPLASH_OFFSET(FlagByte022C0298, mFlagByte0x4C, 0x4C);

static void clearFlagByte0x4C_022C0298(FlagByte022C0298* self)
{
    PAINTSPLASH_FUNC(0x022C0298, void, self);
    self->mFlagByte0x4C = 0;
}

VERIFY(0x022C0298, clearFlagByte0x4C_022C0298);
