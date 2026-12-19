#include "paintsplash.h"
#include "Class_02353C40.h"

static void storeValueAndFlags_02353C40(Class_02353C40* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02353C40, void, self, value);
    self->field_0x4C = value; self->field_0xC0 = 1; self->field_0x55 = 0; self->field_0x56 = 0;
}

VERIFY(0x02353C40, storeValueAndFlags_02353C40);
