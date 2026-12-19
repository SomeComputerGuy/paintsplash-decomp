#include "paintsplash.h"
#include "Class_02321314.h"

static void setFloatFields0xB48And0xB4C_02321314(Class_02321314* self, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x02321314, void, self, firstValue, secondValue);
    self->field_0xB48 = firstValue; self->field_0xB4C = secondValue;
}

VERIFY(0x02321314, setFloatFields0xB48And0xB4C_02321314);
