#include "paintsplash.h"
static void copyGlobals_0263FF1C()
{
    PAINTSPLASH_FUNC(0x0263FF1C, void);
    u32 out = 0x10166A68u;
    gabi::store<f32>(out, gabi::load<f32>(0x10093378u));
    out += 4;
    gabi::store<f32>(out, gabi::load<f32>(0x10093320u));
    out += 4;
    gabi::store<f32>(out, gabi::load<f32>(0x1009337Cu));
}
VERIFY(0x0263FF1C, copyGlobals_0263FF1C);
