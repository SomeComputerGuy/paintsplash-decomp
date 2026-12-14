#include "paintsplash.h"

struct Owner022AEA38 {
    u8 _pad0x34[0x34];
    be<u8> mFlagByte0x34;
};

PAINTSPLASH_OFFSET(Owner022AEA38, mFlagByte0x34, 0x34);

static void setFlagByte0x34_022AEA38(Owner022AEA38* self)
{
    PAINTSPLASH_FUNC(0x022AEA38, void, self);
    self->mFlagByte0x34 = 1;
}

VERIFY(0x022AEA38, setFlagByte0x34_022AEA38);
