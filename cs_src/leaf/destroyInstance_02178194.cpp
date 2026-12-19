#include "paintsplash.h"
#include "Class_02178194.h"

static void destroyInstance02178194(Class_02178194* self, u32 flags)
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
