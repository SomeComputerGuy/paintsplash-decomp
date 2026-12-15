#include "paintsplash.h"

struct Instance02175620 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Instance02175620, mVtable0x4, 0x4);

static void destroyInstance02175620(Instance02175620* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02175620, void, self, flags);
    if (self == nullptr)
        return;
    self->mVtable0x4 = 0x1001CB94u;
    gabi::call<void>(0x02175610, self);
    gabi::call<void>(0x0216C8E8, self, 0u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02175620, destroyInstance02175620);
