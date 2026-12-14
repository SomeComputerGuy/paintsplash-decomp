#include "paintsplash.h"

static void copyGlobalFloat_0261D588()
{
    PAINTSPLASH_FUNC(0x0261D588, void);
    gabi::store<f32>(0x10166990u, gabi::load<f32>(0x10090730u));
}

VERIFY(0x0261D588, copyGlobalFloat_0261D588);
