#include "paintsplash.h"
#include "g_globals.h"

struct Pairs02110DE8 {
    be<f32> mValues[12];
};

static void scalePairs_02110DE8(Pairs02110DE8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02110DE8, void, self, value);
    f32 factor = gabi::fdivs_ppc(g_1001395C.get(), value);
    for (u32 i = 0; i < 12; i++) {
        self->mValues[i] = gabi::fmuls_ppc(self->mValues[i], factor);
    }
}

VERIFY(0x02110DE8, scalePairs_02110DE8);
