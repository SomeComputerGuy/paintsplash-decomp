#include "paintsplash.h"
#include "Class_022A3E50.h"

static u32 isField0x4NonZero_022A3E50(Class_022A3E50* self)
{
    PAINTSPLASH_FUNC(0x022A3E50, u32, self);
    return self->field_0x4 != 0;
}

VERIFY(0x022A3E50, isField0x4NonZero_022A3E50);
