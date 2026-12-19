#include "paintsplash.h"
#include "Class_0259DEA4.h"

static u32 getField0x8OrDefault_0259DEA4(Class_0259DEA4* self)
{
    PAINTSPLASH_FUNC(0x0259DEA4, u32, self);
    if (self->field_0x8 == 0u) {
        return 0x100867B8u;
    }
    return self->field_0x8;
}

VERIFY(0x0259DEA4, getField0x8OrDefault_0259DEA4);
