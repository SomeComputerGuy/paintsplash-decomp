#include "paintsplash.h"

struct Object02390BA4 {
    u8 _pad0xA8[0xA8];
    be<s32> mField0xA8;
};

PAINTSPLASH_OFFSET(Object02390BA4, mField0xA8, 0xA8);

static u32 call0238D9B0IfField0xA8NonZero_02390BA4(Object02390BA4* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02390BA4, u32, self, argument);
    if (self->mField0xA8 == 0) {
        return 1;
    }
    return gabi::call<u32>(0x0238D9B0, self, argument);
}

VERIFY(0x02390BA4, call0238D9B0IfField0xA8NonZero_02390BA4);
