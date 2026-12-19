#include "paintsplash.h"
#include "Class_023F62DC.h"

static void resetFields_023F62DC(Class_023F62DC* self)
{
    PAINTSPLASH_FUNC(0x023F62DC, void, self);
    u32 value = self->field_0x4;
    if (value != 0u)
        gabi::call<void>(0x0241406Cu, value);
    self->field_0x4 = self->field_0x8 = self->field_0xC = 0u;
}

VERIFY(0x023F62DC, resetFields_023F62DC);
