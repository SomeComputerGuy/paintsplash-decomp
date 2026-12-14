#include "paintsplash.h"

static void copyConstFloatToGlobal_022FAFD0()
{
    PAINTSPLASH_FUNC(0x022FAFD0, void);
    gabi::store<f32>(0x10129CC4u, gabi::load<f32>(0x10035050u));
}

VERIFY(0x022FAFD0, copyConstFloatToGlobal_022FAFD0);
