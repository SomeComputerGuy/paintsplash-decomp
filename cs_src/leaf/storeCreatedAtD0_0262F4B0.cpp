#include "paintsplash.h"
#include "Class_0262EB5C.h"

static u32 storeCreatedAtD0_0262F4B0(Class_0262EB5C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0262F4B0, u32, self, value);
    u32 created = gabi::call<u32>(0x02387ACCu, value, 0u);
    (self->field_0xD0 = created, self->field_0xB4 = 1);
    return created;
}

VERIFY(0x0262F4B0, storeCreatedAtD0_0262F4B0);
