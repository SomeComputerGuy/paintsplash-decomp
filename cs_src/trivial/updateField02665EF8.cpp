#include "paintsplash.h"
#include "Class_02665EF8.h"

static void updateField02665EF8(Class_02665EF8* self, u32 value, s32 flag)
{
    PAINTSPLASH_FUNC(0x02665EF8, void, self, value, flag);
    if ((u32)self->field_0x9 != value || flag != 0) {
        gabi::call<void>(0x0265005C, (u32)self->field_0xC, value);
        self->field_0x9 = (u8)value;
    }
}

VERIFY(0x02665EF8, updateField02665EF8);
