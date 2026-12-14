#include "paintsplash.h"

static void copyConstFloatToGlobal_021350D4()
{
    PAINTSPLASH_FUNC(0x021350D4, void);
    gabi::store<f32>(0x100D5A68u, gabi::load<f32>(0x10017C58u));
}

VERIFY(0x021350D4, copyConstFloatToGlobal_021350D4);
