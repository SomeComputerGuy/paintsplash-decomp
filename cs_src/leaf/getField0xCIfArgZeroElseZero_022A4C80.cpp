#include "paintsplash.h"

struct Object022A4C80 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object022A4C80, mField0xC, 0xC);

static u32 getField0xCIfArgZeroElseZero_022A4C80(Object022A4C80* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x022A4C80, u32, self, flag);
    if (flag != 0u) return 0u;
    return self->mField0xC;
}

VERIFY(0x022A4C80, getField0xCIfArgZeroElseZero_022A4C80);
