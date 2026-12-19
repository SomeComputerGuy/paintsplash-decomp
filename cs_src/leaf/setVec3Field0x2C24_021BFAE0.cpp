#include "paintsplash.h"
#include "Class_021BFB1C.h"

static void setVec3At0x2C24_021BFAE0(Class_021BFB1C* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x021BFAE0, void, self, x, y, z);
    self->field_0x2C24 = x; self->field_0x2C28 = y; self->field_0x2C2C = z;
}

VERIFY(0x021BFAE0, setVec3At0x2C24_021BFAE0);
