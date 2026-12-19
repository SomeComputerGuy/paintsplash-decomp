#include "paintsplash.h"
#include "Class_021D8EE0.h"

static u32 resolveLinkedObject_021D8EE0(Class_021D8EE0* self)
{
    PAINTSPLASH_FUNC(0x021D8EE0, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0x0Cu;
    }
    return self->field_0x1C;
}

VERIFY(0x021D8EE0, resolveLinkedObject_021D8EE0);
