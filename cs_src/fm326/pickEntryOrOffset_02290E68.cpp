#include "paintsplash.h"
#include "Class_02290E68.h"

static u32 pickEntry02290E68(Class_02290E68* self)
{
    PAINTSPLASH_FUNC(0x02290E68, u32, self);
    if (self->field_0x24 < 0x10)
        return gabi::ea(self) + 0xC;
    return self->field_0x1C;
}

VERIFY(0x02290E68, pickEntry02290E68);
