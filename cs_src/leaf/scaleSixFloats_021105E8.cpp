#include "paintsplash.h"
#include "Class_021105E8.h"

static void scaleSixFloats_021105E8(Class_021105E8* self, f32 multiplier)
{
    PAINTSPLASH_FUNC(0x021105E8, void, self, multiplier);
    self->mFirstX = gabi::fmuls_ppc(self->mFirstX, multiplier), self->mFirstY = gabi::fmuls_ppc(self->mFirstY, multiplier), self->mFirstZ = gabi::fmuls_ppc(self->mFirstZ, multiplier), self->mSecondX = gabi::fmuls_ppc(self->mSecondX, multiplier), self->mSecondY = gabi::fmuls_ppc(self->mSecondY, multiplier), self->mSecondZ = gabi::fmuls_ppc(self->mSecondZ, multiplier);
}

VERIFY(0x021105E8, scaleSixFloats_021105E8);
