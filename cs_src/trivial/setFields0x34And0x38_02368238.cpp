#include "paintsplash.h"
#include "Class_02368238.h"

static void setFields0x34And0x38_02368238(Class_02368238* self, f32 value0x34, f32 value0x38)
{
    PAINTSPLASH_FUNC(0x02368238, void, self, value0x34, value0x38);
    f32 value = value0x34;
    self->field_0x34 = value;
    value = value0x38;
    self->field_0x38 = value;
}

VERIFY(0x02368238, setFields0x34And0x38_02368238);
