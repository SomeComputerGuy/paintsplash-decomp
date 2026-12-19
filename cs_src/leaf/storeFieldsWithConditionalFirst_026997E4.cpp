#include "paintsplash.h"
#include "Class_026997E4.h"

static void storeFieldsWithConditionalFirst_026997E4(Class_026997E4* self, u32 value0x0, u32 value0x4, u32 value0xE)
{
    PAINTSPLASH_FUNC(0x026997E4, void, self, value0x0, value0x4, value0xE);
    u32 first = value0x4 != 0 ? value0x0 : 0;
    self->field_0x4 = value0x4; self->field_0xE = (u16)value0xE; self->field_0x0 = first;
}

VERIFY(0x026997E4, storeFieldsWithConditionalFirst_026997E4);
