#include "paintsplash.h"
#include "Class_0242DBD0.h"

static void resetFields_0242DBD0(Class_0242DBD0* self)
{
    PAINTSPLASH_FUNC(0x0242DBD0, void, self);
    u32 value = self->field_0x4;
    if (value != 0u)
        gabi::call<void>(0x0241406Cu, value);
    self->field_0x4 = self->field_0x8 = self->field_0xC = 0u;
}

VERIFY(0x0242DBD0, resetFields_0242DBD0);
