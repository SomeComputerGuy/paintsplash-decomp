#include "paintsplash.h"
#include "Class_0212CF20.h"

static void appendValueAtCount348_0212CDA4(Class_0212CF20* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0212CDA4, void, self, value);
    u32 index = self->field_0x4D4;
    if (index >= 99) {
        return;
    }
    gabi::store<u32>(gabi::ea(self) + 0x348 + (index << 2), value); self->field_0x4D4 = self->field_0x4D4 + 1;
}

VERIFY(0x0212CDA4, appendValueAtCount348_0212CDA4);
