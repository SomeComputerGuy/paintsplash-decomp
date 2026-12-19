#include "paintsplash.h"
#include "Class_0259F210.h"

static u32 getField0x8OrDefault_0259F210(Class_0259F210* self)
{
    PAINTSPLASH_FUNC(0x0259F210, u32, self);
    if (self->field_0x8 == 0u) {
        return 0x100869B0u;
    }
    return self->field_0x8;
}

VERIFY(0x0259F210, getField0x8OrDefault_0259F210);
