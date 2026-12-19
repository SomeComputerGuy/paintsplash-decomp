#include "paintsplash.h"
#include "Class_021EE510.h"

static u32 updateStateAndTail021EE510(Class_021EE510* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021EE510, u32, self, value);
    if ((s32)value == 0 && (s32)self->field_0xC == 2) {
        return value;
    }
    u32 field0 = self->field_0x0; u32 field4 = self->field_0x4; self->field_0xC = (s32)value == 0 ? 1u : 0u;
    return gabi::call<u32>(0x021EDE40u, value, field4, field0);
}

VERIFY(0x021EE510, updateStateAndTail021EE510);
