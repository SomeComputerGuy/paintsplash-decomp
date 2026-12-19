#include "paintsplash.h"
#include "Class_0210F208.h"

static f32 call0274C924WithSumOfSquares_0210F208(Class_0210F208* self)
{
    PAINTSPLASH_FUNC(0x0210F208, f32, self);
    f32 second = self->field_0x4; f32 first = self->field_0x0; f32 secondSquared = gabi::fmuls_ppc(second, second); f32 sumOfSquares = gabi::fmadds(first, first, secondSquared);
    return gabi::call<f32>(0x0274C924, sumOfSquares);
}

VERIFY(0x0210F208, call0274C924WithSumOfSquares_0210F208);
