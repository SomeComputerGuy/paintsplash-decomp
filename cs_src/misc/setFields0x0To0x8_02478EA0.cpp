#include "paintsplash.h"

struct Owner02478EA0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner02478EA0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Owner02478EA0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Owner02478EA0, mField0x8, 0x8);

static void setFields0x0To0x8_02478EA0(Owner02478EA0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02478EA0, void, self, value);
    self->mField0x4 = value; self->mField0x8 = value; self->mField0x0 = value;
}

VERIFY(0x02478EA0, setFields0x0To0x8_02478EA0);
