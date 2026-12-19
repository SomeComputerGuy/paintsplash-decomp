#include "paintsplash.h"
#include "Class_1003AED8.h"

static void destroy02373438(Class_1003AED8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02373438, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x1003AED8u;
    gabi::call<void>(0x0241413C, self->field_0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02373438, destroy02373438);
