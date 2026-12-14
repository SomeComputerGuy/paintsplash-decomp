#include "paintsplash.h"

static void copyConstFloatToGlobal_022E6B00()
{
    PAINTSPLASH_FUNC(0x022E6B00, void);
    gabi::store<f32>(0x101264F0u, gabi::load<f32>(0x10034088u));
}

VERIFY(0x022E6B00, copyConstFloatToGlobal_022E6B00);
