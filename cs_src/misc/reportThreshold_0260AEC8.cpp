#include "paintsplash.h"
#include "Class_0260AEC8.h"

static u32 reportThreshold_0260AEC8(Class_0260AEC8* self)
{
    PAINTSPLASH_FUNC(0x0260AEC8, u32, self);
    gabi::call<void>(0x02635004, gabi::ea(self) + 0x108u); u32 value = self->field_0xC.get();
    u32 message = (s32)value < 1000 ? 0x1008E410u : 0x1008E404u;
    return gabi::call<u32>(0x02631F64, gabi::ea(self) + 0x108u, message, 5u, 1u, 0u);
}

VERIFY(0x0260AEC8, reportThreshold_0260AEC8);
