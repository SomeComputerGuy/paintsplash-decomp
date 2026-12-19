#include "paintsplash.h"
#include "Class_0259DB80.h"

static u32 getField0x8OrDefault_0259DB80(Class_0259DB80* self)
{
    PAINTSPLASH_FUNC(0x0259DB80, u32, self);
    if (self->field_0x8 == 0u) {
        return 0x100865C4u;
    }
    return self->field_0x8;
}

VERIFY(0x0259DB80, getField0x8OrDefault_0259DB80);
