#include "paintsplash.h"

struct Range02395AB8 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<s32> mLimit0x14;
};

PAINTSPLASH_OFFSET(Range02395AB8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Range02395AB8, mLimit0x14, 0x14);

static void insertIfBelowLimit_02395AB8(Range02395AB8* self, s32 value, u32 firstExtra, u32 secondExtra)
{
    PAINTSPLASH_FUNC(0x02395AB8, void, self, value, firstExtra, secondExtra);
    if (value < self->mLimit0x14) {
        gabi::call<void>(0x026A3AD4, gabi::ea(self) + 4u, self->mField0x10.get(), (u32)value, firstExtra);
        gabi::call<void>(0x026A3B98, gabi::ea(self) + 4u, self->mField0x10.get(), (u32)value, secondExtra);
    }
}

VERIFY(0x02395AB8, insertIfBelowLimit_02395AB8);
