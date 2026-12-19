#include "paintsplash.h"
#include "Class_02726E7C.h"

static void setFieldByIndex_02726EE4(Class_02726E7C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02726EE4, void, self, index, value);
    switch (index) {
        case 1: self->field_0x24 = value; break;
        case 2: self->field_0x28 = value; break;
        case 3: self->field_0x2C = value; break;
        default: break;
    }
}

VERIFY(0x02726EE4, setFieldByIndex_02726EE4);
