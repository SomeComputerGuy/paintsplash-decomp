#include "paintsplash.h"
#include "Class_0231D158.h"

static u32 checkObject_02268190(Class_0231D158* self)
{
    PAINTSPLASH_FUNC(0x02268190, u32, self);
    u32 result = 1u;
    if (gabi::call<s32>(0x0225C8F0, self) != 0) {
        u32 inner = gabi::call<u32>(0x02271240, static_cast<u32>(self->field_0x944));
        if (gabi::call<s32>(0x021C7658, inner, 0u) == 0) result = 0u;
    }
    return result & 0xFFu;
}

VERIFY(0x02268190, checkObject_02268190);
