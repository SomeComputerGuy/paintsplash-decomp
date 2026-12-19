#include "paintsplash.h"
#include "Class_02726C40.h"

static void setFieldByIndex_02726F4C(Class_02726C40* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02726F4C, void, self, index, value);
    switch (index) {
        case 1: self->field_0x18 = value; break;
        case 2: self->field_0x1C = value; break;
        case 3: self->field_0x20 = value; break;
        default: break;
    }
}

VERIFY(0x02726F4C, setFieldByIndex_02726F4C);
