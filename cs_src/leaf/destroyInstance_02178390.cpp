#include "paintsplash.h"
#include "Class_02178390.h"

static void destroyInstance02178390(Class_02178390* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02178390, void, self, flags);
    if (self == nullptr)
        return;
    self->mVtable0x4 = 0x1001CEB0u;
    gabi::call<void>(0x02178380, self);
    gabi::call<void>(0x0216C8E8, self, 0u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02178390, destroyInstance02178390);
