#include "paintsplash.h"

struct GetFieldIfFlagClear023159DC {
    u8 _pad0x9B8[0x9B8];
    be<u8> mFlag0x9B8;
    u8 _pad0x9BB[3];
    be<u32> mField0x9BC;
    be<u32> mField0x9C0;
};

PAINTSPLASH_OFFSET(GetFieldIfFlagClear023159DC, mFlag0x9B8, 0x9B8);
PAINTSPLASH_OFFSET(GetFieldIfFlagClear023159DC, mField0x9BC, 0x9BC);
PAINTSPLASH_OFFSET(GetFieldIfFlagClear023159DC, mField0x9C0, 0x9C0);

static u32 getFieldIfFlagClear023159DC(GetFieldIfFlagClear023159DC* self)
{
    PAINTSPLASH_FUNC(0x023159DC, u32, self);
    if (self->mFlag0x9B8 != 0) {
        return 0;
    }
    return self->mField0x9BC;
}

VERIFY(0x023159DC, getFieldIfFlagClear023159DC);
