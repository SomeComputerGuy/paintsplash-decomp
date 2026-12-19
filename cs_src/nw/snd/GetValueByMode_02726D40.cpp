#include "paintsplash.h"
#include "Class_02726C40.h"

static u32 getValueByMode_02726D40(Class_02726C40* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x02726D40, u32, self, mode);
    switch (mode) {
    case 1:
        return self->field_0x24;
    case 2:
        return self->field_0x28;
    case 3:
        return self->field_0x2C;
    default:
        return 0u;
    }
}

VERIFY(0x02726D40, getValueByMode_02726D40);
