#include "paintsplash.h"
#include "Class_0234F360.h"

static void setField0x0IfChanged_0234F360(Class_0234F360* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0234F360, void, self, value);
    u32 current = self->field_0x0;
    if (current == value) return;
    gabi::call<void>(0x024140A0u, current);
    self->field_0x0 = value;
}

VERIFY(0x0234F360, setField0x0IfChanged_0234F360);
