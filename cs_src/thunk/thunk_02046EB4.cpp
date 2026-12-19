#include "paintsplash.h"
#include "Class_02046EB4.h"

static u32 offsetTail_02046EB4(Class_02046EB4* self, u32 second)
{
    PAINTSPLASH_FUNC(0x02046EB4, u32, self, second);
    u32 field = self->field_0x4;
    return gabi::call<u32>(0x020A782C, second + 0x20u, field);
}

VERIFY(0x02046EB4, offsetTail_02046EB4);
