#include "paintsplash.h"
#include "Class_02116020.h"

static void setBit24FromLowBit_02116020(Class_02116020* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02116020, void, self, value);
    self->field_0x68 = (self->field_0x68 & 0xFEFFFFFFu) | ((value & 1u) << 24);
}

VERIFY(0x02116020, setBit24FromLowBit_02116020);
