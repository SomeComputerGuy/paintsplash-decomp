#include "paintsplash.h"

static void copyFloatPairToGlobals_021792E4()
{
    PAINTSPLASH_FUNC(0x021792E4, void);
    gabi::store<f32>(0x100D6A5Cu, gabi::load<f32>(0x1001D038u));
    gabi::store<f32>(0x100D6A64u, gabi::load<f32>(0x1001D03Cu));
    gabi::store<f32>(0x100D6A60u, gabi::load<f32>(0x1001D03Cu));
}

VERIFY(0x021792E4, copyFloatPairToGlobals_021792E4);
