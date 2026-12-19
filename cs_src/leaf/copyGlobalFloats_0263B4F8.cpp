#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyGlobalFloats_0263B4F8()
{
    PAINTSPLASH_FUNC(0x0263B4F8, void);
    gabi::store<f32>(0x10166A14u, g_10092FA8.get());
    gabi::store<f32>(0x10166A18u, g_10093068.get());
    gabi::store<f32>(0x10166A1Cu, g_10092FA8.get());
}

VERIFY(0x0263B4F8, copyGlobalFloats_0263B4F8);
