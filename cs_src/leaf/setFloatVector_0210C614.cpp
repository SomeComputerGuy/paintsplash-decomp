#include "paintsplash.h"
#include "Class_0210C614.h"

static void setFloatVector_0210C614(Class_0210C614* self, f32 x, f32 y, f32 z, f32 w)
{
    PAINTSPLASH_FUNC(0x0210C614, void, self, x, y, z, w);
    if (!self) return;
    self->field_0x0 = x, self->field_0x4 = y,
    self->field_0x8 = z, self->field_0xC = w;
}

VERIFY(0x0210C614, setFloatVector_0210C614);
