#include "paintsplash.h"
#include "Class_0262C398.h"

static void clearBit0At0xE0_0262C398(Class_0262C398* self)
{
    PAINTSPLASH_FUNC(0x0262C398, void, self);
    if (self->field_0xF8 == 0u && self->field_0xF9 != 0u) {
        self->field_0xE0 = self->field_0xE0 & ~1u;
    }
}

VERIFY(0x0262C398, clearBit0At0xE0_0262C398);
