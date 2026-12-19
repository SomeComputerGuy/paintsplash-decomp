#include "paintsplash.h"
#include "Class_02707820.h"

static u32 isFieldValueInRange_02707550(Class_02707820* self, u32 selector, u32 minValue, u32 maxValue)
{
    PAINTSPLASH_FUNC(0x02707550, u32, self, selector, minValue, maxValue);
    u32 value = selector == 0u ? (u32)self->field_0x24 : (u32)self->field_0x2C;
    return value >= minValue && value < maxValue ? 1u : 0u;
}

VERIFY(0x02707550, isFieldValueInRange_02707550);
