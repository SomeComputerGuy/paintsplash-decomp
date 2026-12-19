#include "paintsplash.h"
#include "Class_1000E0B0.h"

static u32 containsValue020B4860(Class_1000E0B0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020B4860, u32, self, value);
    if ((u32)gabi::ea(self) == value) {
        return 1u;
    }
    u32 count = self->field_0x4C;
    if ((s32)count == 0) {
        return 0u;
    }
    u32 data = self->field_0x48;
    for (u32 i = 0u; i < count; i++) {
        if (gabi::load<u32>(data + i * 4u) == value) {
            return 1u;
        }
    }
    return 0u;
}

VERIFY(0x020B4860, containsValue020B4860);
