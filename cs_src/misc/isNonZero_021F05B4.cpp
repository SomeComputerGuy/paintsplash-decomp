#include "paintsplash.h"
#include "Class_021F05B4.h"

static u32 isNonZero_021F05B4(Class_021F05B4* self)
{
    PAINTSPLASH_FUNC(0x021F05B4, u32, self);
    return self->field_0x4 != 0 ? 1u : 0u;
}

VERIFY(0x021F05B4, isNonZero_021F05B4);
