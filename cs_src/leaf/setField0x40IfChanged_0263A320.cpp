#include "paintsplash.h"
#include "Class_0263A668.h"

static void setField0x40IfChanged_0263A320(Class_0263A668* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0263A320, void, self, value);
    u32 current = self->field_0x40;
    self->field_0x40 = current == value ? current : value;
}

VERIFY(0x0263A320, setField0x40IfChanged_0263A320);
