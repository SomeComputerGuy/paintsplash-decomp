#include "paintsplash.h"

static void copyGlobalFloats_0263B4F8()
{
    PAINTSPLASH_FUNC(0x0263B4F8, void);
    gabi::store<f32>(0x10166A14u, gabi::load<f32>(0x10092FA8u));
    gabi::store<f32>(0x10166A18u, gabi::load<f32>(0x10093068u));
    gabi::store<f32>(0x10166A1Cu, gabi::load<f32>(0x10092FA8u));
}

VERIFY(0x0263B4F8, copyGlobalFloats_0263B4F8);
