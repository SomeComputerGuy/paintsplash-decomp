#include "paintsplash.h"
#include "Class_0216C720.h"

static u32 call0216A468WithField0x448IfFlag0x471Set_0216C720(Class_0216C720* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0216C720, u32, self, arg4);
    if (self->field_0x471 == 0) return 0;
    return gabi::call<u32>(0x0216A468, (u32)self->field_0x448, arg4);
}

VERIFY(0x0216C720, call0216A468WithField0x448IfFlag0x471Set_0216C720);
