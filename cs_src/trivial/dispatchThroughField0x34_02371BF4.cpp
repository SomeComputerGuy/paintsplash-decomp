#include "paintsplash.h"
#include "Class_1003ADFC.h"

static u32 dispatchThroughField0x34_02371BF4(Class_1003ADFC* self)
{
    PAINTSPLASH_FUNC(0x02371BF4, u32, self);
    u32 value = self->field_0x34;
    if (value != 0)
        return gabi::call<u32>(0x02371B8C, value);
    return value;
}

VERIFY(0x02371BF4, dispatchThroughField0x34_02371BF4);
