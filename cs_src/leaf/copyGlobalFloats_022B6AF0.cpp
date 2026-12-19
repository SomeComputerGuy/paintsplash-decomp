#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyGlobalFloats_022B6AF0()
{
    PAINTSPLASH_FUNC(0x022B6AF0, void);
    gabi::store<f32>(0x1012625Cu, g_1002F1F0.get());
    gabi::store<f32>(0x10126264u, g_1002F1F4.get());
    gabi::store<f32>(0x10126260u, g_1002F1F4.get());
}

VERIFY(0x022B6AF0, copyGlobalFloats_022B6AF0);
