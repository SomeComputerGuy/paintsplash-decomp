#include "paintsplash.h"

static void copyGlobalFloat_02333FC8()
{
    PAINTSPLASH_FUNC(0x02333FC8, void);
    gabi::store<f32>(0x1012A58Cu, gabi::load<f32>(0x100384A0u));
}

VERIFY(0x02333FC8, copyGlobalFloat_02333FC8);
