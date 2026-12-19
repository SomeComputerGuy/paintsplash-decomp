#include "paintsplash.h"
#include "Class_021CA3CC.h"

static u32 resolveLinkedObject_021CA3CC(Class_021CA3CC* self)
{
    PAINTSPLASH_FUNC(0x021CA3CC, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0x0Cu;
    }
    return self->field_0x1C;
}

VERIFY(0x021CA3CC, resolveLinkedObject_021CA3CC);
