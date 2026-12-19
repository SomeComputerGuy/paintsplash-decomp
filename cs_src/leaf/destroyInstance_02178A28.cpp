#include "paintsplash.h"
#include "Class_02178A28.h"

static void destroyInstance02178A28(Class_02178A28* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02178A28, void, self, flags);
    if (self == nullptr)
        return;
    self->mVtable0x4 = 0x1001CF98u;
    gabi::call<void>(0x02178A18, self);
    gabi::call<void>(0x0216C8E8, self, 0u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02178A28, destroyInstance02178A28);
