#include "paintsplash.h"
#include "Class_021793D4.h"

static void destroyInstance021793D4(Class_021793D4* self, u32 flags)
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
