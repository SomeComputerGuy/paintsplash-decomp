#include "paintsplash.h"
#include "Class_1003AB8C.h"

static void destroy02370E78(Class_1003AB8C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02370E78, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x1003AB8Cu;
    gabi::call<void>(0x0241413C, self->mBufferBase0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02370E78, destroy02370E78);
