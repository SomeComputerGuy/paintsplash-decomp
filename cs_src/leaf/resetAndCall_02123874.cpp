#include "paintsplash.h"
#include "Class_021238A4.h"

static u32 resetAndCall_02123874(Class_021238A4* self)
{
    PAINTSPLASH_FUNC(0x02123874, u32, self);
    if (self->field_0x9 == 0) {
        return gabi::ea(self);
    }
    self->field_0x18 = 0;
    self->field_0x1C = self->field_0x18;
    self->field_0x28 = self->field_0x1C;
    self->field_0x40 = self->field_0x28;
    self->field_0x2C = self->field_0x40;
    return gabi::call<u32>(0x02130294, gabi::ea(self) + 8u);
}

VERIFY(0x02123874, resetAndCall_02123874);
