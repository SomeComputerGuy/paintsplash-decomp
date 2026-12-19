#include "paintsplash.h"
#include "Class_0236788C.h"

static void setFloatFields0x128To0x130_0236788C(Class_0236788C* self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x0236788C, void, self, firstValue, secondValue, thirdValue);
    self->field_0x128 = firstValue; self->field_0x12C = secondValue; self->field_0x130 = thirdValue;
}

VERIFY(0x0236788C, setFloatFields0x128To0x130_0236788C);
