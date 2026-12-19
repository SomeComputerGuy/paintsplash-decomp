#include "paintsplash.h"
#include "Class_0239903C.h"

static u32 pickEntry0239903C(Class_0239903C* self)
{
    PAINTSPLASH_FUNC(0x0239903C, u32, self);
    if (self->field_0x24 < 0x10)
        return gabi::ea(self) + 0xC;
    return self->field_0x1C;
}

VERIFY(0x0239903C, pickEntry0239903C);
