#include "paintsplash.h"
#include "Class_025A00EC.h"

static u32 getField0x8OrDefault_025A00EC(Class_025A00EC* self)
{
    PAINTSPLASH_FUNC(0x025A00EC, u32, self);
    if (self->field_0x8 == 0u) {
        return 0x10086C10u;
    }
    return self->field_0x8;
}

VERIFY(0x025A00EC, getField0x8OrDefault_025A00EC);
