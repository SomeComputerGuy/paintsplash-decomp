#include "paintsplash.h"
#include "Class_0210FABC.h"

static void storeThreeFloats_0210FABC(Class_0210FABC* self, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x0210FABC, void, self, firstValue, secondValue, thirdValue);
    self->field_0x4 = secondValue; self->field_0x8 = thirdValue; self->field_0x0 = firstValue;
}

VERIFY(0x0210FABC, storeThreeFloats_0210FABC);
