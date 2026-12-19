#include "paintsplash.h"
#include "Class_0225F4AC.h"

static void clearNonNullField0x964_0225F4AC(Class_0225F4AC* self)
{
    PAINTSPLASH_FUNC(0x0225F4AC, void, self);
    u32 value = self->field_0x964.get();
    if (value != 0) {
        gabi::call<void>(0x02271CB0, value, 3u);
        self->field_0x964 = 0u;
    }
}

VERIFY(0x0225F4AC, clearNonNullField0x964_0225F4AC);
