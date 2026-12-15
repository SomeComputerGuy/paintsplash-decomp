#include "paintsplash.h"

struct Instance021793D4 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Instance021793D4, mVtable0x4, 0x4);

static void destroyInstance021793D4(Instance021793D4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021793D4, void, self, flags);
    if (self == nullptr)
        return;
    self->mVtable0x4 = 0x1001D148u;
    gabi::call<void>(0x02179378, self);
    gabi::call<void>(0x0216C8E8, self, 0u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021793D4, destroyInstance021793D4);
