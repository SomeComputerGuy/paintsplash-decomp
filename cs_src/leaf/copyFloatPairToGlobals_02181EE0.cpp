#include "paintsplash.h"

static void copyFloatPairToGlobals_02181EE0()
{
    PAINTSPLASH_FUNC(0x02181EE0, void);
    gabi::store<f32>(0x100D6A98u, gabi::load<f32>(0x1001DBF0u));
    gabi::store<f32>(0x100D6AA0u, gabi::load<f32>(0x1001DBF4u));
    gabi::store<f32>(0x100D6A9Cu, gabi::load<f32>(0x1001DBF4u));
}

VERIFY(0x02181EE0, copyFloatPairToGlobals_02181EE0);
