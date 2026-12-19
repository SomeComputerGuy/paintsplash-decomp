#include "paintsplash.h"
#include "Class_02417D88.h"

static u32 linkedOrSelf02417D88(Class_02417D88* self)
{
    PAINTSPLASH_FUNC(0x02417D88, u32, self);
    if (self->field_0x24 < 0x10u) {
        return gabi::ea(self) + 0xCu;
    }
    return self->field_0x1C;
}

VERIFY(0x02417D88, linkedOrSelf02417D88);
