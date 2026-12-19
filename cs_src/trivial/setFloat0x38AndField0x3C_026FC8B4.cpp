#include "paintsplash.h"
#include "Class_026FC8B4.h"

static void setFloat0x38AndField0x3C_026FC8B4(Class_026FC8B4* self, u32 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x026FC8B4, void, self, value, floatValue);
    self->field_0x3C = (u8)value; self->field_0x38 = floatValue;
}

VERIFY(0x026FC8B4, setFloat0x38AndField0x3C_026FC8B4);
