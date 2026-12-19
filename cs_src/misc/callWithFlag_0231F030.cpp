#include "paintsplash.h"
#include "Class_0231F030.h"

static void callWithFlag_0231F030(Class_0231F030* self)
{
    PAINTSPLASH_FUNC(0x0231F030, void, self);
    u32 flag = (u32)self->field_0xAF0 != 0 ? 1u : 0u;
    u32 result = gabi::call<u32>(0x02264DE4u, self);
    gabi::call<void>(0x022524A4u, result, 0x200000u, flag);
}

VERIFY(0x0231F030, callWithFlag_0231F030);
