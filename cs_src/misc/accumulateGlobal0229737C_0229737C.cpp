#include "paintsplash.h"

static void accumulateGlobal0229737C(f32 value)
{
    PAINTSPLASH_FUNC(0x0229737C, void, value);
    u32 flags = gabi::call<u32>(0x025DDDF4);
    if ((flags & gabi::load<u32>(0x100B4A00u)) == 0) {
        gabi::store<f32>(0x1012621Cu, gabi::fadds_ppc(gabi::load<f32>(0x1012621Cu), value));
    }
}

VERIFY(0x0229737C, accumulateGlobal0229737C);
