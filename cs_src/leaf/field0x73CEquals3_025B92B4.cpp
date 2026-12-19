#include "paintsplash.h"
#include "Class_025B92B4.h"

static u32 field0x73CEquals3_025B92B4(Class_025B92B4* self)
{
    PAINTSPLASH_FUNC(0x025B92B4, u32, self);
    return (self->field_0x73C ^ 3u) == 0u ? 1u : 0u;
}

VERIFY(0x025B92B4, field0x73CEquals3_025B92B4);
