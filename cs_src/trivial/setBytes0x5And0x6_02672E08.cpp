#include "paintsplash.h"
#include "Class_02672E08.h"

static void setBytes0x5And0x6_02672E08(Class_02672E08* self, u32 firstValue, u32 secondValue)
{
    PAINTSPLASH_FUNC(0x02672E08, void, self, firstValue, secondValue);
    self->field_0x5 = firstValue, self->field_0x6 = secondValue;
}

VERIFY(0x02672E08, setBytes0x5And0x6_02672E08);
