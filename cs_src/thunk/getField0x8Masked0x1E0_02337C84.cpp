#include "paintsplash.h"
#include "Class_02337C84.h"

static u32 getField0x8Masked0x1E0_02337C84(Class_02337C84* self)
{
    PAINTSPLASH_FUNC(0x02337C84, u32, self);
    return self->field_0x8.get() & 0x1E0u;
}

VERIFY(0x02337C84, getField0x8Masked0x1E0_02337C84);
