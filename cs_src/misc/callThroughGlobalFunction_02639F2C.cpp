#include "paintsplash.h"
#include "Class_02639F2C.h"

static u32 callThroughGlobalFunction_02639F2C(Class_02639F2C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02639F2C, u32, self, value);
    self->field_0x0 = 0;
    if (value == 0) return value;
    u32 resolved = gabi::call<u32>(0x021C888C, value);
    u32 functionHolder = gabi::load<u32>(resolved + 0x24u);
    u32 function = gabi::load<u32>(functionHolder + 0x84u);
    u32 result = gabi::call_ptr<u32>(function, resolved, value);
    if (result != 0) self->field_0x0 = result;
    return result;
}

VERIFY(0x02639F2C, callThroughGlobalFunction_02639F2C);
