#include "paintsplash.h"
#include "Class_0201A574.h"

static u32 getFieldOrInteriorPlusArg_0211E540(Class_0201A574* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0211E540, u32, self, arg);
    if (self->field_0x1C < 0x10u) {
        return gabi::ea(self) + 4u + arg;
    }
    return self->field_0x14 + arg;
}

VERIFY(0x0211E540, getFieldOrInteriorPlusArg_0211E540);
