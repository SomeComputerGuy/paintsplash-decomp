#include "paintsplash.h"

struct Owner022A9A40 {
    u8 _pad0x3C[0x3C];
    be<u8> mFlagByte0x3C;
};

PAINTSPLASH_OFFSET(Owner022A9A40, mFlagByte0x3C, 0x3C);

static void clearFlagByte0x3C_022A9A40(Owner022A9A40* self)
{
    PAINTSPLASH_FUNC(0x022A9A40, void, self);
    self->mFlagByte0x3C = 0;
}

VERIFY(0x022A9A40, clearFlagByte0x3C_022A9A40);
