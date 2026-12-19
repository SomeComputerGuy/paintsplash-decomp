#include "paintsplash.h"
#include "Class_02434AEC.h"

static u32 invertByteField0xB8_02434B40(Class_02434AEC* self)
{
    PAINTSPLASH_FUNC(0x02434B40, u32, self);
    u32 value = self->field_0xB8.get();
    return value ^ 1u;
}

VERIFY(0x02434B40, invertByteField0xB8_02434B40);
