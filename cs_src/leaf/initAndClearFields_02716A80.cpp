#include "paintsplash.h"

struct Self02716A80 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Self02716A80, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Self02716A80, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self02716A80, mField0x28, 0x28);

static u32 initAndClearFields_02716A80(Self02716A80* self)
{
    PAINTSPLASH_FUNC(0x02716A80, u32, self);
    u32 result = gabi::call<u32>(0x02711538, self);
    {
        self->mField0x24 = self->mField0x28 = self->mField0x20 = 0u;
    }
    return result;
}

VERIFY(0x02716A80, initAndClearFields_02716A80);
