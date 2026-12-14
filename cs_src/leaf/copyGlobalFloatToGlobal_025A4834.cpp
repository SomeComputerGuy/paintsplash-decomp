#include "paintsplash.h"

static void copyGlobalFloatToGlobal_025A4834()
{
    PAINTSPLASH_FUNC(0x025A4834, void);
    gabi::store<f32>(0x10165CA8u, gabi::load<f32>(0x10087420u));
}

VERIFY(0x025A4834, copyGlobalFloatToGlobal_025A4834);
