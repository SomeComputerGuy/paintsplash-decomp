#include "paintsplash.h"

struct PickEntry0239903C {
    u8 _pad0x1C[0x1C];
    be<u32> mEntry0x1C;
    u8 _pad0x20[4];
    be<u32> mCount0x24;
};

PAINTSPLASH_OFFSET(PickEntry0239903C, mEntry0x1C, 0x1C);
PAINTSPLASH_OFFSET(PickEntry0239903C, mCount0x24, 0x24);

static u32 pickEntry0239903C(PickEntry0239903C* self)
{
    PAINTSPLASH_FUNC(0x0239903C, u32, self);
    if (self->mCount0x24 < 0x10)
        return gabi::ea(self) + 0xC;
    return self->mEntry0x1C;
}

VERIFY(0x0239903C, pickEntry0239903C);
