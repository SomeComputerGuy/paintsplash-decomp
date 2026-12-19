#include "paintsplash.h"
#include "Class_0259E770.h"

static void setField0x18IfChanged_0259E770(Class_0259E770* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0259E770, void, self, value);
    if (self->field_0x18 == value) return;
    self->field_0x18 = value;
    gabi::call<void>(0x0259E014, self);
}

VERIFY(0x0259E770, setField0x18IfChanged_0259E770);
