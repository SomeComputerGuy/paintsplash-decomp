#include "paintsplash.h"
#include "g_globals.h"
static void copyGlobals_0263FF1C()
{
    PAINTSPLASH_FUNC(0x0263FF1C, void);
    u32 out = 0x10166A68u;
    gabi::store<f32>(out, g_10093378.get());
    out += 4;
    gabi::store<f32>(out, g_10093320.get());
    out += 4;
    gabi::store<f32>(out, g_1009337C.get());
}
VERIFY(0x0263FF1C, copyGlobals_0263FF1C);
