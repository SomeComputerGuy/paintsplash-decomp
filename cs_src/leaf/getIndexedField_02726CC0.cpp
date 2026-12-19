#include "paintsplash.h"
#include "Class_02726C40.h"

static u32 getIndexedField_02726CC0(Class_02726C40* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02726CC0, u32, self, index);
    switch (index) {
    case 1:
        return self->field_0x30.get();
    case 2:
        return self->field_0x34.get();
    case 3:
        return self->field_0x38.get();
    default:
        return 0;
    }
}

VERIFY(0x02726CC0, getIndexedField_02726CC0);
