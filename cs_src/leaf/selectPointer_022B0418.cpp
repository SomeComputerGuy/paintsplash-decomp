#include "paintsplash.h"
#include "Class_022B0418.h"

static u32 selectPointer_022B0418(Class_022B0418* self)
{
    PAINTSPLASH_FUNC(0x022B0418, u32, self);
    if (self->field_0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x022B0418, selectPointer_022B0418);
