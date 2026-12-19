#include "paintsplash.h"
#include "Class_02648958.h"

static u32 getBasePlusIndexTimes12_02648958(Class_02648958* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02648958, u32, self, index);
    return self->field_0x0.get() + index * 12u;
}

VERIFY(0x02648958, getBasePlusIndexTimes12_02648958);
