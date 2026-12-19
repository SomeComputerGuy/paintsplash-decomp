#include "paintsplash.h"
#include "Class_0263B898.h"

static void rangeValue_0263B898(Class_0263B898* self, u32 value, u32 byteValue)
{
    PAINTSPLASH_FUNC(0x0263B898, void, self, value, byteValue);
    u32 limit = self->mLimit0x8;
    if ((s32)limit != 2 && limit == value) {
        self->field_0x10 = 0xFFFFFFFFu, self->field_0x14 = 0;
        return;
    }
    u32 field;
    field = self->field_0x4, self->field_0x10 = value, self->field_0x14 = (u8)byteValue;
    if ((s32)field == 0 || (s32)field == -1) {
        gabi::call<void>(0x0263B73C, self, (u32)self->field_0x10, byteValue);
    }
}

VERIFY(0x0263B898, rangeValue_0263B898);
