#include "paintsplash.h"
#include "Class_0263CFA8.h"

static void copyField0x5CTo0x60_0263EC4C(Class_0263CFA8* self)
{
    PAINTSPLASH_FUNC(0x0263EC4C, void, self);
    self->field_0x60 = self->field_0x5C;
}

VERIFY(0x0263EC4C, copyField0x5CTo0x60_0263EC4C);
