#include "paintsplash.h"

struct Object025A0910 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object025A0910, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object025A0910, mField0x28, 0x28);

static u32 setFields0x24_0x28AndTail026970A8_025A0910(Object025A0910* self, u32 value24, u32 value28)
{
    PAINTSPLASH_FUNC(0x025A0910, u32, self, value24, value28);
    u32 value = value24;
    self->mField0x24 = value;
    value = value28;
    self->mField0x28 = value;
    return gabi::call<u32>(0x026970A8, self, value24, value28);
}

VERIFY(0x025A0910, setFields0x24_0x28AndTail026970A8_025A0910);
