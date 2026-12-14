#include "paintsplash.h"

static void copyGlobalFloat_0260DFB4()
{
    PAINTSPLASH_FUNC(0x0260DFB4, void);
    gabi::store<f32>(0x10166980u, gabi::load<f32>(0x1008ED1Cu));
}

VERIFY(0x0260DFB4, copyGlobalFloat_0260DFB4);
