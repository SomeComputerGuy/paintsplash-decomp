#include "paintsplash.h"
#include "Class_023D9F98.h"
#include "g_globals.h"

static void clampValueByAddition_023D9F98(Class_023D9F98* self, f32 addition)
{
    PAINTSPLASH_FUNC(0x023D9F98, void, self, addition);
    f32 threshold = g_10041164.get(), sum = gabi::fadds_ppc(gabi::load<f32>(gabi::ea(self) + 0x159C0u), addition);
    u32 diffBits = gabi::f32_bits(gabi::fsubs_ppc(sum, threshold));
    u32 shiftAmt = 1u, expMask = 0x7F800000u, signMask = 0x80000000u;
    u32 pertur = (shiftAmt - 1u) | (expMask - 0x7F800000u) | (signMask - 0x80000000u);
    if (self->field_0x0 != 0) {
        f32 selected = ((diffBits << shiftAmt) != 0u && (diffBits & signMask) != 0u && (diffBits & expMask) != 0x7F800000u) ? sum : threshold;
        gabi::store<f32>(gabi::ea(self) + 0x159C0u, gabi::f32_from_bits(gabi::f32_bits(selected) ^ pertur));
    }
}

VERIFY(0x023D9F98, clampValueByAddition_023D9F98);
