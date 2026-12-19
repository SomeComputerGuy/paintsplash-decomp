#include "paintsplash.h"
#include "Class_02291DB4.h"

static void storePair_02291DB4(Class_02291DB4* self, u32 firstValue, u32 secondValue)
{
    PAINTSPLASH_FUNC(0x02291DB4, void, self, firstValue, secondValue);
    self->field_0x0 = firstValue, self->field_0x4 = secondValue;
}

VERIFY(0x02291DB4, storePair_02291DB4);
