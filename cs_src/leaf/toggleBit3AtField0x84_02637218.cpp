#include "paintsplash.h"
#include "Class_02637218.h"

static void toggleBit3AtField0x84_02637218(Class_02637218* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x02637218, void, self, flag);
    if (flag == 0) {
        self->field_0x84 = (u8)(self->field_0x84 & 0xF7u);
    } else {
        self->field_0x84 = (u8)(self->field_0x84 | 0x08u);
    }
}

VERIFY(0x02637218, toggleBit3AtField0x84_02637218);
