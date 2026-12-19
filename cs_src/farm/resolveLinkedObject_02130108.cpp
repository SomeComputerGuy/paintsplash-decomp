#include "paintsplash.h"
#include "Class_02130108.h"

static u32 resolveLinkedObject_02130108(Class_02130108* self)
{
    PAINTSPLASH_FUNC(0x02130108, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0x0Cu;
    }
    return self->field_0x1C;
}

VERIFY(0x02130108, resolveLinkedObject_02130108);
