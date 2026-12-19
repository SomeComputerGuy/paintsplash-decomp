#include "paintsplash.h"
#include "Class_020A7328.h"

static u32 isField0Value4F_020A7328(Class_020A7328* self)
{
    PAINTSPLASH_FUNC(0x020A7328, u32, self);
    return self->field_0x0 == 0x4Fu ? 1u : 0u;
}

VERIFY(0x020A7328, isField0Value4F_020A7328);
