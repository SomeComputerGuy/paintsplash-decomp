#include "paintsplash.h"
#include "Class_1003A6E0.h"

static void destroy0236D210(Class_1003A6E0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236D210, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x1003A6E0u;
    gabi::call<void>(0x0241413C, self->field_0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236D210, destroy0236D210);
