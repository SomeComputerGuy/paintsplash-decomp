#include "paintsplash.h"
#include "Class_0210F1F4.h"

static f32 sumOfSquares_0210F1F4(Class_0210F1F4* self)
{
    PAINTSPLASH_FUNC(0x0210F1F4, f32, self);
    f32 second = self->field_0x4; f32 first = self->field_0x0; f32 secondSquared = gabi::fmuls_ppc(second, second);
    return gabi::fmadds(first, first, secondSquared);
}

VERIFY(0x0210F1F4, sumOfSquares_0210F1F4);
