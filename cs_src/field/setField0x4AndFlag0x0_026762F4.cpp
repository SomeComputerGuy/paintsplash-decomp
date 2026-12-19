#include "paintsplash.h"
#include "Class_026762F4.h"

static void setField0x4AndFlag0x0_026762F4(Class_026762F4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026762F4, void, self, value);
    self->field_0x4 = value, self->field_0x0 = 1;
}

VERIFY(0x026762F4, setField0x4AndFlag0x0_026762F4);
