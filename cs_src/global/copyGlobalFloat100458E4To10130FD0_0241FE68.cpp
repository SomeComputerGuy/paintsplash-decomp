#include "paintsplash.h"

static void copyGlobalFloat100458E4To10130FD0_0241FE68()
{
    PAINTSPLASH_FUNC(0x0241FE68, void);
    gabi::store<f32>(0x10130FD0u, gabi::load<f32>(0x100458E4u));
}

VERIFY(0x0241FE68, copyGlobalFloat100458E4To10130FD0_0241FE68);
