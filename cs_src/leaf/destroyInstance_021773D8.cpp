#include "paintsplash.h"
#include "Class_021773D8.h"

static void destroyInstance021773D8(Class_021773D8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021773D8, void, self, flags);
    if (self == nullptr)
        return;
    self->mVtable0x4 = 0x1001CD64u;
    gabi::call<void>(0x021773C8, self);
    gabi::call<void>(0x0216C8E8, self, 0u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021773D8, destroyInstance021773D8);
