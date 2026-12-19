#include "paintsplash.h"
#include "Class_02297F64.h"

static void activateObject02297E4C(Class_02297F64* self)
{
    PAINTSPLASH_FUNC(0x02297E4C, void, self);
    if (self->field_0xB0 != 0) {
        return;
    }
    if (gabi::call<u32>(0x02297374, self) != 0) {
        return;
    }
    u32 value = gabi::call<u32>(0x02297560, 0u);
    gabi::call<void>(0x022974E4, self, value);
    self->field_0xB4 = 1;
}

VERIFY(0x02297E4C, activateObject02297E4C);
