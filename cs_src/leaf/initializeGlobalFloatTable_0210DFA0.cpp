#include "paintsplash.h"
#include "g_globals.h"

static void initializeGlobalFloatTable_0210DFA0()
{
    PAINTSPLASH_FUNC(0x0210DFA0, void);
    if (g_100D2290.get() != 0) return;
    gabi::store<u32>(0x100D2290u, 1u); f32 value = g_100154C4.get();
    gabi::store<f32>(0x100D2624u, value); gabi::store<f32>(0x100D2630u, value); gabi::store<f32>(0x100D262Cu, value); gabi::store<f32>(0x100D2628u, value);
}

VERIFY(0x0210DFA0, initializeGlobalFloatTable_0210DFA0);
