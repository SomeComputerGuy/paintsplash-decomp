#include "paintsplash.h"
#include "Class_026B8D88.h"

static u32 initBlock_026B8D88(Class_026B8D88* self, u32 value, s32 mode)
{
    PAINTSPLASH_FUNC(0x026B8D88, u32, self, value, mode);
    u32 result, stored34 = 0;
    self->field_0x1C = 0, self->field_0x14 = 0, self->field_0x24 = 0, self->field_0x10 = 0,
    self->field_0x20 = 0, self->field_0x0 = 0, self->field_0x28 = 0, self->field_0x4 = value,
    self->field_0xC = 0, self->field_0x8 = 0, self->field_0x18 = 0,
    result = gabi::call<u32>(0x026B8A84, value, 0x100u), self->field_0x2C = result,
    result = gabi::call<u32>(0x026B8A84, (u32)self->field_0x4, 0x100u), self->field_0x30 = result;
    if (mode != 0) {
        stored34 = gabi::call<u32>(0x026B8A84, (u32)self->field_0x4, 0x100u);
        result = stored34;
    }
    return (self->field_0x34 = stored34, result);
}

VERIFY(0x026B8D88, initBlock_026B8D88);
