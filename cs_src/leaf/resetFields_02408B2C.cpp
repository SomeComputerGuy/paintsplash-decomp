#include "paintsplash.h"
#include "Class_02408B2C.h"

static void resetFields_02408B2C(Class_02408B2C* self)
{
    PAINTSPLASH_FUNC(0x02408B2C, void, self);
    u32 value = self->field_0x4;
    if (value != 0u)
        gabi::call<void>(0x0241406Cu, value);
    self->field_0x4 = self->field_0x8 = self->field_0xC = 0u;
}

VERIFY(0x02408B2C, resetFields_02408B2C);
