#include "paintsplash.h"

static void copyConstFloatToGlobal_022DD644()
{
    PAINTSPLASH_FUNC(0x022DD644, void);
    gabi::store<f32>(0x101264DCu, gabi::load<f32>(0x10033190u));
}

VERIFY(0x022DD644, copyConstFloatToGlobal_022DD644);
