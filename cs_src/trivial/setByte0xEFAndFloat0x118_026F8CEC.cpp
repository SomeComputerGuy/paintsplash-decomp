#include "paintsplash.h"
#include "Class_026F8CEC.h"

static void setByte0xEFAndFloat0x118_026F8CEC(Class_026F8CEC* self, u8 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x026F8CEC, void, self, value, floatValue);
    self->field_0xEF = value; self->field_0x118 = floatValue;
}

VERIFY(0x026F8CEC, setByte0xEFAndFloat0x118_026F8CEC);
