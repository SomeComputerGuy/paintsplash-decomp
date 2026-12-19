#include "paintsplash.h"
#include "Class_021A13B8.h"

static u32 resolveLinkedObject_021A13B8(Class_021A13B8* self)
{
    PAINTSPLASH_FUNC(0x021A13B8, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0x0Cu;
    }
    return self->field_0x1C;
}

VERIFY(0x021A13B8, resolveLinkedObject_021A13B8);
