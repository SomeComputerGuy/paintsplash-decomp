#include "paintsplash.h"
#include "Class_0263FDB8.h"

static void setFields_02671F44(Class_0263FDB8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02671F44, void, self, value);
    self->field_0xA0 = value; self->field_0x9C = value; self->field_0x74 = 1; self->field_0xA4 = 0xFFFFFFFFu;
}

VERIFY(0x02671F44, setFields_02671F44);
