#include "paintsplash.h"

struct Self02286CAC {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
};

PAINTSPLASH_OFFSET(Self02286CAC, mField0x50, 0x50);

static void updateFieldFromFloats_02286CAC(Self02286CAC* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x02286CAC, void, self, first, second, third);
    f32 squared = gabi::fmuls_ppc(second, second);
    f32 summed = gabi::fmadds(first, first, squared);
    f32 combined = gabi::fmadds(third, third, summed);
    f32 length = gabi::call<f32>(0x0274C924, combined);
    self->mField0x50 = gabi::fmadds(length, gabi::load<f32>(0x1002AE40u), gabi::load<f32>(0x1002AE44u));
}

VERIFY(0x02286CAC, updateFieldFromFloats_02286CAC);
