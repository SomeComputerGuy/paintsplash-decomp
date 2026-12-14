#include "paintsplash.h"

static void copyConstFloatToGlobal_022C3068()
{
    PAINTSPLASH_FUNC(0x022C3068, void);
    gabi::store<f32>(0x10126270u, gabi::load<f32>(0x10031040u));
}

VERIFY(0x022C3068, copyConstFloatToGlobal_022C3068);
