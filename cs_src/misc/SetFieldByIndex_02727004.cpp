#include "paintsplash.h"
#include "Class_02726E7C.h"

static void setFieldByIndex02727004(Class_02726E7C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02727004, void, self, index, value);
    if (index == 1u) self->field_0x4C = value; else if (index == 2u) self->field_0x48 = value; else if (index == 3u) self->field_0x50 = value;
}

VERIFY(0x02727004, setFieldByIndex02727004);
