#include "paintsplash.h"

struct Object02390B88 {
    u8 _pad0xA8[0xA8];
    be<s32> mField0xA8;
};

PAINTSPLASH_OFFSET(Object02390B88, mField0xA8, 0xA8);

static u32 call0238D46CIfField0xA8NonZero_02390B88(Object02390B88* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02390B88, u32, self, argument);
    if (self->mField0xA8 == 0) {
        return 1;
    }
    return gabi::call<u32>(0x0238D46C, self, argument);
}

VERIFY(0x02390B88, call0238D46CIfField0xA8NonZero_02390B88);
