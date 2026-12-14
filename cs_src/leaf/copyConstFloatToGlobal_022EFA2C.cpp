#include "paintsplash.h"

static void copyConstFloatToGlobal_022EFA2C()
{
    PAINTSPLASH_FUNC(0x022EFA2C, void);
    gabi::store<f32>(0x10129CC0u, gabi::load<f32>(0x100345BCu));
}

VERIFY(0x022EFA2C, copyConstFloatToGlobal_022EFA2C);
