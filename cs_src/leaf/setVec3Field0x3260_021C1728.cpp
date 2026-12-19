#include "paintsplash.h"
#include "Class_021C1728.h"

static void setVec3At0x3260_021C1728(Class_021C1728* self, f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x021C1728, void, self, x, y, z);
    self->field_0x3260 = x; self->field_0x3264 = y; self->field_0x3268 = z;
}

VERIFY(0x021C1728, setVec3At0x3260_021C1728);
