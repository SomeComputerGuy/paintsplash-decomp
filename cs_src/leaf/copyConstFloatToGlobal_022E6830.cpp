#include "paintsplash.h"

static void copyConstFloatToGlobal_022E6830()
{
    PAINTSPLASH_FUNC(0x022E6830, void);
    gabi::store<f32>(0x101264ECu, gabi::load<f32>(0x10034084u));
}

VERIFY(0x022E6830, copyConstFloatToGlobal_022E6830);
