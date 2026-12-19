#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(InterpInput02263C94);

struct InterpOutput02263C94 {
    be<f32> mValues[3];
};

static void interpolateField_02263C94(InterpOutput02263C94* output, InterpInput02263C94* input)
{
    PAINTSPLASH_FUNC(0x02263C94, void, output, input);
    u32 base = gabi::ea(input);
    f32 factor = gabi::load<f32>(base + 0x35Cu); f32 constant = g_1002A730.get(); f32 second = gabi::load<f32>(base + 0x290u); f32 third = gabi::load<f32>(base + 0x28Cu); f32 first = gabi::load<f32>(base + 0x288u); f32 mixed = gabi::fmadds(factor, constant, third);
    output->mValues[2] = second; output->mValues[0] = first; output->mValues[1] = mixed;
}

VERIFY(0x02263C94, interpolateField_02263C94);
