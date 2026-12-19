#include "paintsplash.h"
#include "Class_02726C40.h"

static u32 getIndexedField_02726C40(Class_02726C40* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02726C40, u32, self, index);
    switch (index) {
    case 1:
        return self->field_0x0.get();
    case 2:
        return self->field_0x4.get();
    case 3:
        return self->field_0x8.get();
    default:
        return 0;
    }
}

VERIFY(0x02726C40, getIndexedField_02726C40);
