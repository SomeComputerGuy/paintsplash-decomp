#include "paintsplash.h"
#include "Class_026036DC.h"

static void setFields0x10And0x14_026036D0(Class_026036DC* self, u32 fieldValue, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x026036D0, void, self, fieldValue, floatValue);
    self->field_0x10 = fieldValue; self->field_0x14 = floatValue;
    gabi::call<void>(0x02603340, self);
}

VERIFY(0x026036D0, setFields0x10And0x14_026036D0);
