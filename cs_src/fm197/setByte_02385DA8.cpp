#include "paintsplash.h"
#include "Class_02385DA8.h"

static u32 setByte_02385DA8(Class_02385DA8* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02385DA8, u32, self, arg4);
    self->field_0x334 = (u8)arg4;
    u32 result = gabi::ea(self);
    if (arg4 == 0) {
        u32 first = gabi::call<u32>(0x02385598, self, 0x1003CBE4u);
        u32 second = gabi::call<u32>(0x02385598, self, 0x1003CBE0u);
        gabi::call<void>(0x0237CEAC, first);
        result = gabi::call<u32>(0x0237CEAC, second);
    }
    return result;
}

VERIFY(0x02385DA8, setByte_02385DA8);
