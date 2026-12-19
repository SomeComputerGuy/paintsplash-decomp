#include "paintsplash.h"
#include "Class_02416920.h"

static void detachChild024177EC(Class_02416920* self)
{
    PAINTSPLASH_FUNC(0x024177EC, void, self);
    u32 child = self->mChild0x20;
    if (child != 0) {
        gabi::call<void>(0x02416390, child);
        gabi::call<void>(0x02416264, (u32)self->mChild0x20);
    }
}

VERIFY(0x024177EC, detachChild024177EC);
