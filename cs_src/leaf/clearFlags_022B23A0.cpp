#include "paintsplash.h"

struct FlagFields022B23A0 {
    u8 _pad0x52[0x52];
    be<u8> mField0x52;
    be<u8> mField0x53;
    u8 _pad0x68[0x68 - 0x53 - 1];
    be<u8> mField0x68;
};

PAINTSPLASH_OFFSET(FlagFields022B23A0, mField0x52, 0x52);
PAINTSPLASH_OFFSET(FlagFields022B23A0, mField0x53, 0x53);
PAINTSPLASH_OFFSET(FlagFields022B23A0, mField0x68, 0x68);

static void clearFlags_022B23A0(FlagFields022B23A0* self)
{
    PAINTSPLASH_FUNC(0x022B23A0, void, self);
    if (self->mField0x68 != 0)
        return;
    self->mField0x53 = 0; self->mField0x52 = 0;
}

VERIFY(0x022B23A0, clearFlags_022B23A0);
