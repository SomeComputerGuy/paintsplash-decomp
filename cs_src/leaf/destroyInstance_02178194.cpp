#include "paintsplash.h"

struct Instance02178194 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Instance02178194, mVtable0x4, 0x4);

static void destroyInstance02178194(Instance02178194* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02178194, void, self, flags);
    if (self == nullptr)
        return;
    self->mVtable0x4 = 0x1001CE0Cu;
    gabi::call<void>(0x02178184, self);
    gabi::call<void>(0x0216C8E8, self, 0u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02178194, destroyInstance02178194);
