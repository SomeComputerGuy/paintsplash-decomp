#include "paintsplash.h"
#include "Class_02280EDC.h"

static void updateFieldsWithBit_02280EDC(Class_02280EDC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02280EDC, void, self, value);
    if (self->field_0x0 == 0xFFFFFFFFu)
        self->field_0x0 = value;
    u32 bit = (value & 0x20u) != 0u ? 0u : (1u << (value & 31u));
    self->field_0x4 |= bit;
}

VERIFY(0x02280EDC, updateFieldsWithBit_02280EDC);
