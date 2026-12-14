#include "paintsplash.h"

static void copyConstFloatToGlobal_023DA120()
{
    PAINTSPLASH_FUNC(0x023DA120, void);
    gabi::store<f32>(0x1012B51Cu, gabi::load<f32>(0x10041168u));
}

VERIFY(0x023DA120, copyConstFloatToGlobal_023DA120);
