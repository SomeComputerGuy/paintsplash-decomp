#include "paintsplash.h"
#include "Class_1002F1F8.h"

static u32 getIndexedValueOrDefault_022B1AA0(Class_1002F1F8* self)
{
    PAINTSPLASH_FUNC(0x022B1AA0, u32, self);
    u32 value = gabi::load<u32>(self->field_0x18C + 0x30000u + 0x282Cu);
    if ((s32)value <= 0) {
        return 0xF8u;
    }
    return value - 1u;
}

VERIFY(0x022B1AA0, getIndexedValueOrDefault_022B1AA0);
