#include "paintsplash.h"
#include "Class_027317F0.h"

static void resetFields_027317F0(Class_027317F0* self)
{
    PAINTSPLASH_FUNC(0x027317F0, void, self);
    self->field_0x38 = (u16)0u; self->field_0x8 = 0u; self->field_0xC = 0u; self->field_0x34 = 0u; self->field_0x30 = (u8)0u;
}

VERIFY(0x027317F0, resetFields_027317F0);
