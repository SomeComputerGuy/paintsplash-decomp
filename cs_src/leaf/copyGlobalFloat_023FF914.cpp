#include "paintsplash.h"

static void copyGlobalFloat_023FF914()
{
    PAINTSPLASH_FUNC(0x023FF914, void);
    gabi::store<f32>(0x101306D0u, gabi::load<f32>(0x10043600u));
}

VERIFY(0x023FF914, copyGlobalFloat_023FF914);
