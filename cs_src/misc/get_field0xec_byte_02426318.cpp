#include "paintsplash.h"
#include "Class_02426318.h"

static u32 getField0xECByte_02426318(Class_02426318* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02426318, u32, self, argument);
    u32 value = self->field_0xEC.get();
    u32 result = value;
    if (value != 0)
        result = gabi::call<u32>(0x021C7658, value, argument);
    return result & 0xFFu;
}

VERIFY(0x02426318, getField0xECByte_02426318);
