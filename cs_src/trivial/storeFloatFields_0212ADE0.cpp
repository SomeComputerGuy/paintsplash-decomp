#include "paintsplash.h"
#include "Class_0212ADE0.h"

static void storeFloatFields_0212ADE0(Class_0212ADE0* self, f32 arg1, f32 arg2, f32 arg3)
{
    PAINTSPLASH_FUNC(0x0212ADE0, void, self, arg1, arg2, arg3);
    self->field_0x14C = arg1, self->field_0x150 = arg2, self->field_0x154 = arg3;
}

VERIFY(0x0212ADE0, storeFloatFields_0212ADE0);
