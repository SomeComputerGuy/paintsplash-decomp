#include "paintsplash.h"
#include "Class_0261AC40.h"

static u32 byte0x1460IsNotFF_0261AC40(Class_0261AC40* self)
{
    PAINTSPLASH_FUNC(0x0261AC40, u32, self);
    return self->field_0x1460 == 0xFFu ? 0u : 1u;
}

VERIFY(0x0261AC40, byte0x1460IsNotFF_0261AC40);
