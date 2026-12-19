#include "paintsplash.h"
#include "Class_020F2184.h"

static u32 getBasePlusIndexScaledBy16_020F2184(Class_020F2184* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F2184, u32, self, index);
    return self->field_0x0 + (index << 4);
}

VERIFY(0x020F2184, getBasePlusIndexScaledBy16_020F2184);
