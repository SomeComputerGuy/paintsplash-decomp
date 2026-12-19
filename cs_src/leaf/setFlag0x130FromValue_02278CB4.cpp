#include "paintsplash.h"
#include "Class_02278CAC.h"

static void setFlag0x130FromValue_02278CB4(Class_02278CAC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02278CB4, void, self, value);
    self->field_0x130 = (self->field_0x130 & ~1u) | (value != 0u ? 1u : 0u);
}

VERIFY(0x02278CB4, setFlag0x130FromValue_02278CB4);
