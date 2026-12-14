#include "paintsplash.h"

static void copyGlobalFloatToGlobal_025A8A70()
{
    PAINTSPLASH_FUNC(0x025A8A70, void);
    gabi::store<f32>(0x10165CACu, gabi::load<f32>(0x100876C4u));
}

VERIFY(0x025A8A70, copyGlobalFloatToGlobal_025A8A70);
