#include "paintsplash.h"

struct UnequalFields022608DC {
    u8 _pad0x55C[0x55C];
    be<u32> mField0x55C;
    be<u32> mField0x560;
    u8 _pad0x564[0x1];
    be<u8> mField0x565;
};

PAINTSPLASH_OFFSET(UnequalFields022608DC, mField0x55C, 0x55C);
PAINTSPLASH_OFFSET(UnequalFields022608DC, mField0x560, 0x560);
PAINTSPLASH_OFFSET(UnequalFields022608DC, mField0x565, 0x565);

static u32 hasUnequalFieldsAndFlag_022608DC(UnequalFields022608DC* self)
{
    PAINTSPLASH_FUNC(0x022608DC, u32, self);
    if (self->mField0x560 == self->mField0x55C)
        return 0;
    if (self->mField0x565 == 0)
        return 0;
    return 1;
}

VERIFY(0x022608DC, hasUnequalFieldsAndFlag_022608DC);
