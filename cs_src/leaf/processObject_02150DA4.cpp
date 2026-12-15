#include "paintsplash.h"

static void processObject02150DA4(u32 self, u32 arg4, f32 argF1, f32 argF2, f32 argF3)
{
    PAINTSPLASH_FUNC(0x02150DA4, void, self, arg4, argF1, argF2, argF3);
    u32 inner = gabi::call<u32>(0x02414A40, self + 0x2F0u);
    u32 linked = gabi::call<u32>(0x02134AD0, inner);
    if (gabi::load<u8>(linked + 0x1u) != 0u) {
        gabi::call<void>(0x02164B58, linked, arg4, argF1, argF2, argF3);
    }
}

VERIFY(0x02150DA4, processObject02150DA4);
