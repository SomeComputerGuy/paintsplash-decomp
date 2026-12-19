#include "paintsplash.h"
#include "Class_020B7760.h"

static u32 clearObject_020B7760(Class_020B7760* self)
{
    PAINTSPLASH_FUNC(0x020B7760, u32, self);
    u32 value = self->field_0x10;
    self->field_0x1 = 0,
    self->field_0x2 = 0,
    self->field_0x0 = 0,
    self->field_0x3 = 0,
    self->field_0x30 = 0;
    if (value != 0) {
        value = gabi::call<u32>(0x020F94EC, value, self->field_0x4.get());
    }
    self->field_0x10 = 0,
    self->field_0xC = 0,
    self->field_0x28 = 0xFFFFFFFFu;
    return value;
}

VERIFY(0x020B7760, clearObject_020B7760);
