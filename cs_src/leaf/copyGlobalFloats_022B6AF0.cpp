#include "paintsplash.h"

static void copyGlobalFloats_022B6AF0()
{
    PAINTSPLASH_FUNC(0x022B6AF0, void);
    gabi::store<f32>(0x1012625Cu, gabi::load<f32>(0x1002F1F0u));
    gabi::store<f32>(0x10126264u, gabi::load<f32>(0x1002F1F4u));
    gabi::store<f32>(0x10126260u, gabi::load<f32>(0x1002F1F4u));
}

VERIFY(0x022B6AF0, copyGlobalFloats_022B6AF0);
