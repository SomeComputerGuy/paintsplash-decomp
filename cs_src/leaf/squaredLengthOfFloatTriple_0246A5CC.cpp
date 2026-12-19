#include "paintsplash.h"
#include "Class_0246A5CC.h"

static f32 squaredLengthOfFloatTriple_0246A5CC(Class_0246A5CC* self)
{
    PAINTSPLASH_FUNC(0x0246A5CC, f32, self);
    f32 ySquared = gabi::fmuls_ppc(self->field_0x4, self->field_0x4);
    f32 xSquaredPlusYSquared = gabi::fmadds(self->field_0x0, self->field_0x0, ySquared);
    return gabi::fmadds(self->field_0x8, self->field_0x8, xSquaredPlusYSquared);
}

VERIFY(0x0246A5CC, squaredLengthOfFloatTriple_0246A5CC);
