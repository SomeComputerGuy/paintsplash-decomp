#include "paintsplash.h"
#include "Class_026963B0.h"

static void initFieldsWithTwoValues_026963B0(Class_026963B0* self, u32 field0x0, u32 field0x14)
{
    PAINTSPLASH_FUNC(0x026963B0, void, self, field0x0, field0x14);
    self->field_0x14 = field0x14; self->field_0x10 = 0; self->field_0x0 = field0x0; self->field_0x8 = 0; self->field_0xC = 0; self->field_0x4 = 0;
}

VERIFY(0x026963B0, initFieldsWithTwoValues_026963B0);
