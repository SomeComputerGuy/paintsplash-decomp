#include "paintsplash.h"
#include "Class_022A90B0.h"

static u32 isField0x4NonZero_022A90B0(Class_022A90B0* self)
{
    PAINTSPLASH_FUNC(0x022A90B0, u32, self);
    return self->field_0x4 != 0;
}

VERIFY(0x022A90B0, isField0x4NonZero_022A90B0);
