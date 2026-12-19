#include "paintsplash.h"
#include "Class_02648968.h"

static u32 getBasePlusIndexTimes12_02648968(Class_02648968* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02648968, u32, self, index);
    return self->field_0x4.get() + index * 12u;
}

VERIFY(0x02648968, getBasePlusIndexTimes12_02648968);
