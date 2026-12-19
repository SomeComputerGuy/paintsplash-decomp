#include "paintsplash.h"
#include "Class_020F24B8.h"

static u32 getBasePlusIndexScaledBy4_020F24B8(Class_020F24B8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F24B8, u32, self, index);
    return self->field_0x0 + (index << 2);
}

VERIFY(0x020F24B8, getBasePlusIndexScaledBy4_020F24B8);
