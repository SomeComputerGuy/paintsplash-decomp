#include "paintsplash.h"
#include "g_globals.h"

static void fillFloatArray_0259C4D4(s32 count, f32* values)
{
    PAINTSPLASH_FUNC(0x0259C4D4, void, count, values);
    f32 value = g_10086330.get();
    for (s32 i = 0; i < count; ++i) {
        gabi::store<f32>(gabi::ea(values) + (u32)i * 4u, value);
    }
}

VERIFY(0x0259C4D4, fillFloatArray_0259C4D4);
