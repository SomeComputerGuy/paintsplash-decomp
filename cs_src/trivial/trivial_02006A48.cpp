#include "paintsplash.h"
#include "Class_02006A48.h"

static u32 getField0x18_02006A48(Class_02006A48* self)
{
    PAINTSPLASH_FUNC(0x02006A48, u32, self);
    return self->field_0x18;
}

VERIFY(0x02006A48, getField0x18_02006A48);
