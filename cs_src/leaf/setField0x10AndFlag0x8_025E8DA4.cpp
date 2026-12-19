#include "paintsplash.h"
#include "Class_025E8DA4.h"

static void setField0x10AndFlag0x8_025E8DA4(Class_025E8DA4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025E8DA4, void, self, value);
    self->field_0x10 = value; self->field_0x8 = 1u;
}

VERIFY(0x025E8DA4, setField0x10AndFlag0x8_025E8DA4);
