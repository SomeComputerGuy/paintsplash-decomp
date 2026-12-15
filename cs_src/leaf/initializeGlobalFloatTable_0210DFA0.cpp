#include "paintsplash.h"

static void initializeGlobalFloatTable_0210DFA0()
{
    PAINTSPLASH_FUNC(0x0210DFA0, void);
    if (gabi::load<u32>(0x100D2290u) != 0) return;
    gabi::store<u32>(0x100D2290u, 1u); f32 value = gabi::load<f32>(0x100154C4u);
    gabi::store<f32>(0x100D2624u, value); gabi::store<f32>(0x100D2630u, value); gabi::store<f32>(0x100D262Cu, value); gabi::store<f32>(0x100D2628u, value);
}

VERIFY(0x0210DFA0, initializeGlobalFloatTable_0210DFA0);
