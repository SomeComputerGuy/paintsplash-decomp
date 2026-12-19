#include "paintsplash.h"
#include "Class_0210268C.h"

static void setFloatVector_0210268C(Class_0210268C* self, f32 x, f32 y, f32 z, f32 w)
{
    PAINTSPLASH_FUNC(0x0210268C, void, self, x, y, z, w);
    if (!self) return;
    self->mX = x, self->mY = y,
    self->mZ = z, self->mW = w;
}

VERIFY(0x0210268C, setFloatVector_0210268C);
