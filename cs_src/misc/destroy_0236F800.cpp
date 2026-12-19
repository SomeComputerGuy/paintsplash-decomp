#include "paintsplash.h"
#include "Class_1003AA00.h"

static void destroy0236F800(Class_1003AA00* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236F800, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x1003AA00u;
    gabi::call<void>(0x0241413C, self->mBufferBase0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236F800, destroy0236F800);
