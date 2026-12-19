#include "paintsplash.h"
#include "Class_02643E94.h"

static u32 linkedOrSelf02643E94(Class_02643E94* self)
{
    PAINTSPLASH_FUNC(0x02643E94, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x02643E94, linkedOrSelf02643E94);
