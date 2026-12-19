#include "paintsplash.h"
#include "Class_024117C8.h"

static void resetFields_02412670(Class_024117C8* self)
{
    PAINTSPLASH_FUNC(0x02412670, void, self);
    u32 value = self->field_0x4;
    if (value != 0u)
        gabi::call<void>(0x0241406Cu, value);
    self->field_0x4 = self->field_0x8 = self->field_0xC = 0u;
}

VERIFY(0x02412670, resetFields_02412670);
