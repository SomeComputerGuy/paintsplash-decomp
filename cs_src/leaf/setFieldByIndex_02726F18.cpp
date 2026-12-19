#include "paintsplash.h"
#include "Class_02726E7C.h"

static void setFieldByIndex_02726F18(Class_02726E7C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02726F18, void, self, index, value);
    switch (index) {
        case 1: self->field_0x3C = value; break;
        case 2: self->field_0x40 = value; break;
        case 3: self->field_0x44 = value; break;
        default: break;
    }
}

VERIFY(0x02726F18, setFieldByIndex_02726F18);
