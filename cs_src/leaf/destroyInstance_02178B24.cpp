#include "paintsplash.h"

struct Instance02178B24 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Instance02178B24, mVtable0x4, 0x4);

static void destroyInstance02178B24(Instance02178B24* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02178B24, void, self, flags);
    if (self == nullptr)
        return;
    self->mVtable0x4 = 0x1001D040u;
    gabi::call<void>(0x02178B14, self);
    gabi::call<void>(0x0216C8E8, self, 0u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02178B24, destroyInstance02178B24);
