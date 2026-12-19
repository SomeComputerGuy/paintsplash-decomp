#include "paintsplash.h"
#include "Class_025A040C.h"

static u32 getField0x8OrDefault_025A040C(Class_025A040C* self)
{
    PAINTSPLASH_FUNC(0x025A040C, u32, self);
    if (self->field_0x8 == 0u) {
        return 0x10086E60u;
    }
    return self->field_0x8;
}

VERIFY(0x025A040C, getField0x8OrDefault_025A040C);
