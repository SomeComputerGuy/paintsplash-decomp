#include "paintsplash.h"
#include "Class_0210F564.h"

static f32 lengthSquaredVec3_0210F564(Class_0210F564* self)
{
    PAINTSPLASH_FUNC(0x0210F564, f32, self);
    f32 squaredY = gabi::fmuls_ppc(self->field_0x4, self->field_0x4);
    f32 squaredXY = gabi::fmadds(self->field_0x0, self->field_0x0, squaredY);
    return gabi::fmadds(self->field_0x8, self->field_0x8, squaredXY);
}

VERIFY(0x0210F564, lengthSquaredVec3_0210F564);
