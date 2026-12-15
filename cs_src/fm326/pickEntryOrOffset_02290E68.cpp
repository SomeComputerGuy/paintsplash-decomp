#include "paintsplash.h"

struct PickEntry02290E68 {
    u8 _pad0x1C[0x1C];
    be<u32> mEntry0x1C;
    u8 _pad0x20[4];
    be<u32> mCount0x24;
};

PAINTSPLASH_OFFSET(PickEntry02290E68, mEntry0x1C, 0x1C);
PAINTSPLASH_OFFSET(PickEntry02290E68, mCount0x24, 0x24);

static u32 pickEntry02290E68(PickEntry02290E68* self)
{
    PAINTSPLASH_FUNC(0x02290E68, u32, self);
    if (self->mCount0x24 < 0x10)
        return gabi::ea(self) + 0xC;
    return self->mEntry0x1C;
}

VERIFY(0x02290E68, pickEntry02290E68);
