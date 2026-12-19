#include "paintsplash.h"
#include "Class_02411328.h"

static u32 anyZeroWord_02411328(Class_02411328* self)
{
    PAINTSPLASH_FUNC(0x02411328, u32, self);
    u32 count = self->field_0x230;
    for (u32 i = 0; i < count; i++) {
        if (gabi::load<u32>(self->field_0x228 + i * 4u) == 0) return 1;
    }
    return 0;
}

VERIFY(0x02411328, anyZeroWord_02411328);
