#include "paintsplash.h"
#include "Class_02104434.h"

static void setFloatVector_02104434(Class_02104434* self, f32 x, f32 y, f32 z, f32 w)
{
    PAINTSPLASH_FUNC(0x02104434, void, self, x, y, z, w);
    if (!self) return;
    self->field_0x0 = x, self->field_0x4 = y,
    self->field_0x8 = z, self->field_0xC = w;
}

VERIFY(0x02104434, setFloatVector_02104434);
