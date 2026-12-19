#include "paintsplash.h"
#include "Class_1009559C.h"

static u32 isField0x34Equal5_0266D278(Class_1009559C* self)
{
    PAINTSPLASH_FUNC(0x0266D278, u32, self);
    return (self->field_0x34 ^ 5u) == 0u ? 1u : 0u;
}

VERIFY(0x0266D278, isField0x34Equal5_0266D278);
