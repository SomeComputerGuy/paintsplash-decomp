#include "paintsplash.h"

struct Pair0224B6B8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair0224B6B8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair0224B6B8, mField0x4, 0x4);

static void setField0x0AndClearField0x4_0224B6B8(Pair0224B6B8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0224B6B8, void, self, value);
    self->mField0x0 = value, self->mField0x4 = 0;
}

VERIFY(0x0224B6B8, setField0x0AndClearField0x4_0224B6B8);
