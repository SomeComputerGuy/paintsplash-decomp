#include "paintsplash.h"

static void copyGlobalFloat_0262BFA4()
{
    PAINTSPLASH_FUNC(0x0262BFA4, void);
    gabi::store<f32>(0x10166998u, gabi::load<f32>(0x1009246Cu));
}

VERIFY(0x0262BFA4, copyGlobalFloat_0262BFA4);
