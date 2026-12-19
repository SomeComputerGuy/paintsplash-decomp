#include "paintsplash.h"
#include "Class_0213292C.h"

static u32 resolveLinkedObject_0213292C(Class_0213292C* self)
{
    PAINTSPLASH_FUNC(0x0213292C, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0x0Cu;
    }
    return self->field_0x1C;
}

VERIFY(0x0213292C, resolveLinkedObject_0213292C);
