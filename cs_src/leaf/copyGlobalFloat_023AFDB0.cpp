#include "paintsplash.h"

static void copyGlobalFloat_023AFDB0()
{
    PAINTSPLASH_FUNC(0x023AFDB0, void);
    gabi::store<f32>(0x1012B4A0u, gabi::load<f32>(0x1003F378u));
}

VERIFY(0x023AFDB0, copyGlobalFloat_023AFDB0);
