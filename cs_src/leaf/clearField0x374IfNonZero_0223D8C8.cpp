#include "paintsplash.h"
#include "Class_0223D8C8.h"

static void clearField0x374IfNonZero_0223D8C8(Class_0223D8C8* self)
{
    PAINTSPLASH_FUNC(0x0223D8C8, void, self);
    if (self->field_0x374 != 0u) self->field_0x374 = 0u;
}

VERIFY(0x0223D8C8, clearField0x374IfNonZero_0223D8C8);
