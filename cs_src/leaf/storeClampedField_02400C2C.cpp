#include "paintsplash.h"
#include "Class_02400C64.h"
#include "g_globals.h"

static void storeClampedField_02400C2C(Class_02400C64* self, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x02400C2C, void, self, firstValue, secondValue);
    f32 limit = g_10043618.get();
    self->mMaximum0x8 = firstValue, self->field_0xC = secondValue < limit ? limit : secondValue;
}

VERIFY(0x02400C2C, storeClampedField_02400C2C);
