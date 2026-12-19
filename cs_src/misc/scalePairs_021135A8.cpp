#include "paintsplash.h"
#include "g_globals.h"

struct Pairs021135A8 {
    be<f32> mValues[12];
};

static void scalePairs_021135A8(Pairs021135A8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x021135A8, void, self, value);
    f32 factor = gabi::fdivs_ppc(g_1001395C.get(), value);
    for (u32 i = 0; i < 12; i++) {
        self->mValues[i] = gabi::fmuls_ppc(self->mValues[i], factor);
    }
}

VERIFY(0x021135A8, scalePairs_021135A8);
