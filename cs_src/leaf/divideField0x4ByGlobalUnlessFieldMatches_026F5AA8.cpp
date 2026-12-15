#include "paintsplash.h"

struct Object026F5AA8 {
    be<u32> mField0x0;
    be<f32> mField0x4;
    u8 _pad0x10[0x8];
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(Object026F5AA8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026F5AA8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object026F5AA8, mField0x10, 0x10);

static f32 divideField0x4ByGlobalUnlessFieldMatches_026F5AA8(Object026F5AA8* self)
{
    PAINTSPLASH_FUNC(0x026F5AA8, f32, self);
    if (self->mField0x0.get() == 0) {
        f32 threshold = gabi::load<f32>(0x100ABCECu);
        if (self->mField0x10.get() == threshold) return threshold;
    }
    return gabi::fdivs_ppc(self->mField0x4.get(), gabi::load<f32>(0x100ABF20u));
}

VERIFY(0x026F5AA8, divideField0x4ByGlobalUnlessFieldMatches_026F5AA8);
