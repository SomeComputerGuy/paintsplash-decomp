#include "paintsplash.h"
#include "Class_02104434.h"

static void setFloatVector_02104434(Class_02104434* self, f32 x, f32 y, f32 z, f32 w)
{
    PAINTSPLASH_FUNC(0x02104434, void, self, x, y, z, w);
    if (!self) return;
    self->mX = x, self->mY = y,
    self->mZ = z, self->mW = w;
}

VERIFY(0x02104434, setFloatVector_02104434);
