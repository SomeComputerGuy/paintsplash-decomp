#include "paintsplash.h"
#include "Class_026E99B8.h"

static void setFloat0x398IfChanged_026E99B8(Class_026E99B8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x026E99B8, void, self, value);
    if (value == (f32)self->field_0x398) return;
    self->field_0x398 = value, self->field_0x380 |= 0x10u;
}

VERIFY(0x026E99B8, setFloat0x398IfChanged_026E99B8);
