#include "paintsplash.h"
#include "Class_02416920.h"

static void detachChild0241782C(Class_02416920* self)
{
    PAINTSPLASH_FUNC(0x0241782C, void, self);
    u32 child = self->field_0x20;
    if (child != 0) {
        gabi::call<void>(0x0241644C, child);
        gabi::call<void>(0x02416264, (u32)self->field_0x20);
    }
}

VERIFY(0x0241782C, detachChild0241782C);
