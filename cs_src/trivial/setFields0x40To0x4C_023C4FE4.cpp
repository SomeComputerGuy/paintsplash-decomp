#include "paintsplash.h"
#include "Class_023C4FE4.h"

static void setFields0x40To0x4C_023C4FE4(Class_023C4FE4* self, f32 firstValue, f32 secondValue, f32 thirdValue, f32 fourthValue)
{
    PAINTSPLASH_FUNC(0x023C4FE4, void, self, firstValue, secondValue, thirdValue, fourthValue);
    self->field_0x40 = firstValue; self->field_0x44 = secondValue; self->field_0x48 = thirdValue; self->field_0x4C = fourthValue;
}

VERIFY(0x023C4FE4, setFields0x40To0x4C_023C4FE4);
