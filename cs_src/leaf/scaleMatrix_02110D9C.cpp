#include "paintsplash.h"

struct ScaledMatrix02110D9C {
    be<f32> mValues[12];
};

static void scaleMatrix_02110D9C(ScaledMatrix02110D9C* self, f32 scale)
{
    PAINTSPLASH_FUNC(0x02110D9C, void, self, scale);
    for (u32 i = 0; i < 12; i++)
        self->mValues[i] = gabi::fmuls_ppc(self->mValues[i], scale);
}

VERIFY(0x02110D9C, scaleMatrix_02110D9C);
