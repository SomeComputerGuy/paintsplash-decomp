#include "paintsplash.h"

static void initGlobalFlagOnce_0210DD44()
{
    PAINTSPLASH_FUNC(0x0210DD44, void);
    if (gabi::load<u32>(0x100D2288u) != 0) {
        return;
    }
    gabi::store<u32>(0x100D2288u, 1u); f32 value = gabi::load<f32>(0x100154C4u); gabi::store<f32>(0x100D2614u, value); gabi::store<f32>(0x100D2610u, value);
}

VERIFY(0x0210DD44, initGlobalFlagOnce_0210DD44);
