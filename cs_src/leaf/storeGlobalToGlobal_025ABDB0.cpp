#include "paintsplash.h"

static void storeGlobalToGlobal025ABDB0()
{
    PAINTSPLASH_FUNC(0x025ABDB0, void);
    gabi::store<f32>(0x10165CB0u, gabi::load<f32>(0x1008795Cu));
}

VERIFY(0x025ABDB0, storeGlobalToGlobal025ABDB0);
