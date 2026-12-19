#include "paintsplash.h"
#include "g_globals.h"

static f32 selectFloatByThreshold_026F5F34(f32 value)
{
    PAINTSPLASH_FUNC(0x026F5F34, f32, value);
    f32 diff = value - g_100ABF6C.get();
    if (diff >= 0.0f) return g_100ABCD8.get();
    return g_100ABCEC.get();
}

VERIFY(0x026F5F34, selectFloatByThreshold_026F5F34);
