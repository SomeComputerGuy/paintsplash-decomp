#include "paintsplash.h"
#include "Class_0235A780.h"

static void setField0xF0AndFlag0xF4IfDifferent_0235A780(Class_0235A780* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0235A780, void, self, value);
    if (self->field_0xF0 == value) {
        return;
    }
    self->field_0xF0 = value; self->field_0xF4 = 1;
}

VERIFY(0x0235A780, setField0xF0AndFlag0xF4IfDifferent_0235A780);
