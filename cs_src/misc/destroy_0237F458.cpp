#include "paintsplash.h"
#include "Class_0237F458.h"

static void destroy0237F458(Class_0237F458* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0237F458, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x1003C0E0u;
    gabi::call<void>(0x0241413C, self->field_0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0237F458, destroy0237F458);
