#include "paintsplash.h"
#include "Class_0210FC94.h"

static f32 lengthSquaredVec4_0210FC94(Class_0210FC94* self)
{
    PAINTSPLASH_FUNC(0x0210FC94, f32, self);
    f32 squaredX = gabi::fmuls_ppc(self->field_0x0, self->field_0x0); f32 squaredY = gabi::fmuls_ppc(self->field_0x4, self->field_0x4);
    f32 squaredZX = gabi::fmadds(self->field_0x8, self->field_0x8, squaredX); f32 squaredWY = gabi::fmadds(self->field_0xC, self->field_0xC, squaredY);
    return gabi::fadds_ppc(squaredZX, squaredWY);
}

VERIFY(0x0210FC94, lengthSquaredVec4_0210FC94);
