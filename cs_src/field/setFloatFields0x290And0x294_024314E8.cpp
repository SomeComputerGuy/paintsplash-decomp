#include "paintsplash.h"
#include "Class_024314E8.h"

static void setFloatFields0x290And0x294_024314E8(Class_024314E8* self, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x024314E8, void, self, firstValue, secondValue);
    self->field_0x290 = firstValue; self->field_0x294 = secondValue;
}

VERIFY(0x024314E8, setFloatFields0x290And0x294_024314E8);
