#include "paintsplash.h"
#include "Class_021BFB30.h"

static void setVec3At0x2C30_021BFB0C(Class_021BFB30* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x021BFB0C, void, self, x, y, z);
    self->field_0x2C30 = x; self->field_0x2C34 = y; self->field_0x2C38 = z;
}

VERIFY(0x021BFB0C, setVec3At0x2C30_021BFB0C);
