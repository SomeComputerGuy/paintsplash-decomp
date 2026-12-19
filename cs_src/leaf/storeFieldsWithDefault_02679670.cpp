#include "paintsplash.h"
#include "Class_02679670.h"

static void storeFieldsWithDefault_02679670(Class_02679670* self, u32 value0x24, s32 hasValue0x24, u32 value0x28)
{
    PAINTSPLASH_FUNC(0x02679670, void, self, value0x24, hasValue0x24, value0x28);
    self->field_0x24 = hasValue0x24 == 0 ? 0x28u : value0x24, self->field_0x28 = value0x28, self->field_0x20 = (u8)1;
}

VERIFY(0x02679670, storeFieldsWithDefault_02679670);
