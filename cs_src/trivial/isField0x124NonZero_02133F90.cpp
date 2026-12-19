#include "paintsplash.h"
#include "Class_02133F90.h"

static u32 isField0x124NonZero_02133F90(Class_02133F90* self)
{
    PAINTSPLASH_FUNC(0x02133F90, u32, self);
    return self->field_0x124 != 0u ? 1u : 0u;
}

VERIFY(0x02133F90, isField0x124NonZero_02133F90);
