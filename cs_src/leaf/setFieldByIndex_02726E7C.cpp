#include "paintsplash.h"
#include "Class_02726E7C.h"

static void setFieldByIndex_02726E7C(Class_02726E7C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02726E7C, void, self, index, value);
    switch (index) {
        case 1: self->field_0xC = value; break;
        case 2: self->field_0x10 = value; break;
        case 3: self->field_0x14 = value; break;
        default: break;
    }
}

VERIFY(0x02726E7C, setFieldByIndex_02726E7C);
