#include "paintsplash.h"
#include "Class_022D8484.h"

static void applyMaskAndNotify022D8404(Class_022D8484* self, u32 mask, u32 value)
{
    PAINTSPLASH_FUNC(0x022D8404, void, self, mask, value);
    u32 flags = self->field_0xA1C;
    if (value != 0) {
        self->field_0xA1C = flags | mask;
    } else {
        self->field_0xA1C = flags & ~mask;
    }
    if ((mask & 1u) != 0) {
        gabi::call<void>(0x0225E44C, 1u, value);
    }
    if ((mask & 8u) != 0) {
        gabi::call<void>(0x0225E44C, 2u, value);
    }
}

VERIFY(0x022D8404, applyMaskAndNotify022D8404);
