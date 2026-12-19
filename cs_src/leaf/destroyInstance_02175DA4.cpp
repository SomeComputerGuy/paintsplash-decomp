#include "paintsplash.h"
#include "Class_02175DA4.h"

static void destroyInstance02175DA4(Class_02175DA4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02175DA4, void, self, flags);
    if (self == nullptr)
        return;
    self->mVtable0x4 = 0x1001CC60u;
    gabi::call<void>(0x02175D94, self);
    gabi::call<void>(0x0216C8E8, self, 0u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02175DA4, destroyInstance02175DA4);
