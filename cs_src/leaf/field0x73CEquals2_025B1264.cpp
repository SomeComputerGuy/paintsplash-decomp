#include "paintsplash.h"
#include "Class_025B1264.h"

static u32 field0x73CEquals2_025B1264(Class_025B1264* self)
{
    PAINTSPLASH_FUNC(0x025B1264, u32, self);
    return (self->field_0x73C ^ 2u) == 0u ? 1u : 0u;
}

VERIFY(0x025B1264, field0x73CEquals2_025B1264);
