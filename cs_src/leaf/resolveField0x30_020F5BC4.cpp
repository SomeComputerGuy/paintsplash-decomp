#include "paintsplash.h"
#include "Class_10012CFC.h"

static u32 resolveField0x30_020F5BC4(Class_10012CFC* self)
{
    PAINTSPLASH_FUNC(0x020F5BC4, u32, self);
    if (self->field_0x2C > 11u) return self->field_0x30;
    return gabi::ea(self) + 0x30u;
}

VERIFY(0x020F5BC4, resolveField0x30_020F5BC4);
