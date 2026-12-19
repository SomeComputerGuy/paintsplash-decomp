#include "paintsplash.h"
#include "Class_02175620.h"

static void destroyInstance02175620(Class_02175620* self, u32 flags)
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
