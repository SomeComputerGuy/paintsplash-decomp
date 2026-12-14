#include "paintsplash.h"

struct Owner02478D04 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner02478D04, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Owner02478D04, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Owner02478D04, mField0x8, 0x8);

static void setFields0x0To0x8_02478D04(Owner02478D04* self, u32 value0, u32 value4, u32 value8)
{
    PAINTSPLASH_FUNC(0x02478D04, void, self, value0, value4, value8);
    self->mField0x4 = value4; self->mField0x8 = value8; self->mField0x0 = value0;
}

VERIFY(0x02478D04, setFields0x0To0x8_02478D04);
