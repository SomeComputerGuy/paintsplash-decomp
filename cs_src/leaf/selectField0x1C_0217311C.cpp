#include "paintsplash.h"
#include "Class_0217311C.h"

static u32 selectField0x1C_0217311C(Class_0217311C* self)
{
    PAINTSPLASH_FUNC(0x0217311C, u32, self);
    if (self->field_0x24 < 0x10u) return gabi::ea(self) + 0xCu;
    return self->field_0x1C;
}

VERIFY(0x0217311C, selectField0x1C_0217311C);
