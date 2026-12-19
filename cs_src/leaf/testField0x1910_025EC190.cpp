#include "paintsplash.h"
#include "Class_025EC190.h"

static u32 testField0x1910_025EC190(Class_025EC190* self)
{
    PAINTSPLASH_FUNC(0x025EC190, u32, self);
    u32 value = self->field_0x1910.get();
    if (value == 0u || value == 14u)
        return 0u;
    return 1u;
}

VERIFY(0x025EC190, testField0x1910_025EC190);
