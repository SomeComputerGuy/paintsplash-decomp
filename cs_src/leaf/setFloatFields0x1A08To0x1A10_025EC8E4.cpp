#include "paintsplash.h"
#include "Class_025EC8E4.h"

static void setFloatFields0x1A08To0x1A10_025EC8E4(Class_025EC8E4* self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x025EC8E4, void, self, firstValue, secondValue, thirdValue);
    self->field_0x1A08 = firstValue; self->field_0x1A0C = secondValue; self->field_0x1A10 = thirdValue;
}

VERIFY(0x025EC8E4, setFloatFields0x1A08To0x1A10_025EC8E4);
