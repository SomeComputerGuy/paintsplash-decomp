#include "paintsplash.h"

struct Owner022AE528 {
    u8 _pad0x0D[0x0D];
    be<u8> mFlagByte0x0D;
};

PAINTSPLASH_OFFSET(Owner022AE528, mFlagByte0x0D, 0x0D);

static void storeInvertedFlagByte0x0D_022AE528(Owner022AE528* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022AE528, void, self, value);
    self->mFlagByte0x0D = (u8)(value ^ 1u);
}

VERIFY(0x022AE528, storeInvertedFlagByte0x0D_022AE528);
