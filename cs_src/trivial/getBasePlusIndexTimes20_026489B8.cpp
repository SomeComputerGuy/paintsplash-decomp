#include "paintsplash.h"
#include "Class_026489B8.h"

static u32 getBasePlusIndexTimes20_026489B8(Class_026489B8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026489B8, u32, self, index);
    return self->field_0x0.get() + index * 20u;
}

VERIFY(0x026489B8, getBasePlusIndexTimes20_026489B8);
