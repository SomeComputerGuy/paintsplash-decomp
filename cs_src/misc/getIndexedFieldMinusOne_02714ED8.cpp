#include "paintsplash.h"
#include "Class_02714ED8.h"

static s32 getIndexedFieldMinusOne_02714ED8(Class_02714ED8* self)
{
    PAINTSPLASH_FUNC(0x02714ED8, s32, self);
    u32 base = self->field_0x3C;
    if ((s32)base == 0) {
        return -20;
    }
    u32 index = self->field_0x38;
    if ((s32)index == 0) {
        return -21;
    }
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return (s32)(gabi::load<u32>(base + offset - 4u) - 1u);
}

VERIFY(0x02714ED8, getIndexedFieldMinusOne_02714ED8);
