#include "paintsplash.h"
#include "Class_02288950.h"

PAINTSPLASH_OPAQUE(OtherObject02288950);

static u32 call021E30A8WithFloatFields_02288950(Class_02288950* self, OtherObject02288950* other)
{
    PAINTSPLASH_FUNC(0x02288950, u32, self, other);
    return gabi::call<u32>(0x021E30A8, other, self, self->field_0xC.get(), self->field_0x10.get());
}

VERIFY(0x02288950, call021E30A8WithFloatFields_02288950);
