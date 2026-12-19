#include "paintsplash.h"
#include "Class_02726C40.h"

static u32 getIndexedField_02726D00(Class_02726C40* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02726D00, u32, self, index);
    switch (index) {
    case 1:
        return self->field_0x3C.get();
    case 2:
        return self->field_0x40.get();
    case 3:
        return self->field_0x44.get();
    default:
        return 0;
    }
}

VERIFY(0x02726D00, getIndexedField_02726D00);
