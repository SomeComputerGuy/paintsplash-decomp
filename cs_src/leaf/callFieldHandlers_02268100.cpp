#include "paintsplash.h"
#include "Class_02268100.h"

static u32 callFieldHandlers(Class_02268100* self, u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x02268100, u32, self, unused, value);
    u32 field = self->field_0x944;
    gabi::call<u32>(0x02259C04, field);
    gabi::call<u32>(0x022680BC, gabi::ea(self));
    return gabi::call<u32>(0x02259BF8, static_cast<u32>(self->field_0x944), value);
}

VERIFY(0x02268100, callFieldHandlers);
