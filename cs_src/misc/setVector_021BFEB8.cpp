#include "paintsplash.h"
#include "Class_021BFEB8.h"

static void setVector_021BFEB8(Class_021BFEB8* self, u32 mode, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x021BFEB8, void, self, mode, x, y, z);
    if (mode == 1) {
        self->field_0x2C48 = x; self->field_0x2C4C = y; self->field_0x2C50 = z;
    } else {
        self->field_0x2C3C = x; self->field_0x2C40 = y; self->field_0x2C44 = z;
    }
}

VERIFY(0x021BFEB8, setVector_021BFEB8);
