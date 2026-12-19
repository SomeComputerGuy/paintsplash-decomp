#include "paintsplash.h"
#include "Class_02263EF0.h"

static u32 storeByteThenApply_02263EF0(Class_02263EF0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02263EF0, u32, self, value);
    self->field_0x678 = (u8)value;
    u32 result = gabi::call<u32>(0x0225A598, self);
    if (result != 0u) {
        return gabi::call<u32>(0x021C8108, result, value);
    }
    return result;
}

VERIFY(0x02263EF0, storeByteThenApply_02263EF0);
