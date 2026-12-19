#include "paintsplash.h"
#include "Class_025FF124.h"

static void clearBit0At0xE8_025FF124(Class_025FF124* self)
{
    PAINTSPLASH_FUNC(0x025FF124, void, self);
    if (self->field_0x10C == 0u && self->field_0x10D != 0u) {
        self->field_0xE8 = self->field_0xE8 & ~1u;
    }
}

VERIFY(0x025FF124, clearBit0At0xE8_025FF124);
