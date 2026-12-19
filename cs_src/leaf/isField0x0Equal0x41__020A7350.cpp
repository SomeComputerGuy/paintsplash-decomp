#include "paintsplash.h"
#include "Class_020A7350.h"

static u32 isField0x0Equal0x41_020A7350(Class_020A7350* self)
{
    PAINTSPLASH_FUNC(0x020A7350, u32, self);
    return self->field_0x0.get() == 0x41 ? 1u : 0u;
}

VERIFY(0x020A7350, isField0x0Equal0x41_020A7350);
