#include "paintsplash.h"
#include "Class_026F0D8C.h"

static void setByte0xB6AndFloat0xC4_026F0D8C(Class_026F0D8C* self, u8 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x026F0D8C, void, self, value, floatValue);
    self->field_0xB6 = value; self->field_0xC4 = floatValue;
}

VERIFY(0x026F0D8C, setByte0xB6AndFloat0xC4_026F0D8C);
