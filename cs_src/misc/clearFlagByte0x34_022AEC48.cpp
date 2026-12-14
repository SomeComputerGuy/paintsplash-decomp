#include "paintsplash.h"

struct Owner022AEC48 {
    u8 _pad0x34[0x34];
    be<u8> mFlagByte0x34;
};

PAINTSPLASH_OFFSET(Owner022AEC48, mFlagByte0x34, 0x34);

static void clearFlagByte0x34_022AEC48(Owner022AEC48* self)
{
    PAINTSPLASH_FUNC(0x022AEC48, void, self);
    self->mFlagByte0x34 = 0;
}

VERIFY(0x022AEC48, clearFlagByte0x34_022AEC48);
