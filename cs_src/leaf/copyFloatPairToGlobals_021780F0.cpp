#include "paintsplash.h"

static void copyFloatPairToGlobals_021780F0()
{
    PAINTSPLASH_FUNC(0x021780F0, void);
    gabi::store<f32>(0x100D6A40u, gabi::load<f32>(0x1001CD5Cu));
    gabi::store<f32>(0x100D6A48u, gabi::load<f32>(0x1001CD60u));
    gabi::store<f32>(0x100D6A44u, gabi::load<f32>(0x1001CD60u));
}

VERIFY(0x021780F0, copyFloatPairToGlobals_021780F0);
