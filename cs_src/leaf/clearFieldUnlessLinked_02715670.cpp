#include "paintsplash.h"

struct ClearLinked02715670 {
    u8 _pad0x58[0x58];
    be<u8> mField0x58;
    u8 _pad0x1B4[0x15B];
    be<u32> mField0x1B4;
    u8 _pad0x3C8[0x210];
    be<u32> mField0x3C8;
};

PAINTSPLASH_OFFSET(ClearLinked02715670, mField0x58, 0x58);
PAINTSPLASH_OFFSET(ClearLinked02715670, mField0x1B4, 0x1B4);
PAINTSPLASH_OFFSET(ClearLinked02715670, mField0x3C8, 0x3C8);

static u32 clearFieldUnlessLinked_02715670(ClearLinked02715670* self)
{
    PAINTSPLASH_FUNC(0x02715670, u32, self);
    if (self->mField0x58 == 0 || self->mField0x1B4 == 0)
        self->mField0x3C8 = 0;
    return 0;
}

VERIFY(0x02715670, clearFieldUnlessLinked_02715670);
