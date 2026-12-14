#include "paintsplash.h"

static void copyFloatPairToGlobals_0217D15C()
{
    PAINTSPLASH_FUNC(0x0217D15C, void);
    gabi::store<f32>(0x100D6A8Cu, gabi::load<f32>(0x1001D65Cu));
    gabi::store<f32>(0x100D6A94u, gabi::load<f32>(0x1001D660u));
    gabi::store<f32>(0x100D6A90u, gabi::load<f32>(0x1001D660u));
}

VERIFY(0x0217D15C, copyFloatPairToGlobals_0217D15C);
