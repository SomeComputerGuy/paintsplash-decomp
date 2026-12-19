#include "paintsplash.h"
#include "Class_10039FD8.h"

static void destroy023682DC(Class_10039FD8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023682DC, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x10039FD8u;
    gabi::call<void>(0x0241413C, self->field_0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023682DC, destroy023682DC);
