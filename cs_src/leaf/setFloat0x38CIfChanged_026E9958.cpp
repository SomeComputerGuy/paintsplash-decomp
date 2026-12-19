#include "paintsplash.h"
#include "Class_026E9958.h"

static void setFloat0x38CIfChanged_026E9958(Class_026E9958* self, f32 value)
{
    PAINTSPLASH_FUNC(0x026E9958, void, self, value);
    if (value == (f32)self->field_0x38C) return;
    self->field_0x38C = value, self->field_0x380 |= 0x4u;
}

VERIFY(0x026E9958, setFloat0x38CIfChanged_026E9958);
