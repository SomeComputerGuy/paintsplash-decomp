#include "paintsplash.h"
#include "Class_0217C2B4.h"

static void setFloatFieldsAndFlag_0217C2B4(Class_0217C2B4* self, f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x0217C2B4, void, self, value1, value2, value3);
    self->field_0x4E8 = value1; self->field_0x4EC = value2; self->field_0x4E4 = 1u; self->field_0x4F0 = value3;
}

VERIFY(0x0217C2B4, setFloatFieldsAndFlag_0217C2B4);
