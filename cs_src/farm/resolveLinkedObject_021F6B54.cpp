#include "paintsplash.h"
#include "Class_021F6B54.h"

static u32 resolveLinkedObject_021F6B54(Class_021F6B54* self)
{
    PAINTSPLASH_FUNC(0x021F6B54, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0x0Cu;
    }
    return self->field_0x1C;
}

VERIFY(0x021F6B54, resolveLinkedObject_021F6B54);
