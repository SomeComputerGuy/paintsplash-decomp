#include "paintsplash.h"
#include "Class_0235BE2C.h"

static void setField0x104AndFlag0xFCIfDifferent_0235BE2C(Class_0235BE2C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0235BE2C, void, self, value);
    if (self->field_0x104 == value) {
        return;
    }
    self->field_0x104 = value; self->field_0xFC = 1;
}

VERIFY(0x0235BE2C, setField0x104AndFlag0xFCIfDifferent_0235BE2C);
