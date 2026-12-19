#include "paintsplash.h"
#include "Class_02417F9C.h"

static void resetFields_02417F9C(Class_02417F9C* self)
{
    PAINTSPLASH_FUNC(0x02417F9C, void, self);
    u32 value = self->field_0x4;
    if (value != 0u)
        gabi::call<void>(0x0241406Cu, value);
    self->field_0x4 = self->field_0x8 = self->field_0xC = 0u;
}

VERIFY(0x02417F9C, resetFields_02417F9C);
