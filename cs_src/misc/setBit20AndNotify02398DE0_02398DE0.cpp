#include "paintsplash.h"

struct Self02398DE0 {
    u8 _pad0x154[0x154];
    be<u32> mFlags0x154;
};

PAINTSPLASH_OFFSET(Self02398DE0, mFlags0x154, 0x154);

static void setBit20AndNotify02398DE0(Self02398DE0* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02398DE0, void, self, arg4, arg5);
    gabi::call<void>(0x02398D74, self, arg4);
    self->mFlags0x154 = (self->mFlags0x154 & ~0x100000u) | ((arg5 & 1u) << 20);
    if (arg5 == 0) {
        gabi::call<void>(0x02398D48, self, 0u);
    }
}

VERIFY(0x02398DE0, setBit20AndNotify02398DE0);
