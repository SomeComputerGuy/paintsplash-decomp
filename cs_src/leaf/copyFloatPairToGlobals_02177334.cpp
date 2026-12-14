#include "paintsplash.h"

static void copyFloatPairToGlobals_02177334()
{
    PAINTSPLASH_FUNC(0x02177334, void);
    gabi::store<f32>(0x100D6A34u, gabi::load<f32>(0x1001CC58u));
    gabi::store<f32>(0x100D6A3Cu, gabi::load<f32>(0x1001CC5Cu));
    gabi::store<f32>(0x100D6A38u, gabi::load<f32>(0x1001CC5Cu));
}

VERIFY(0x02177334, copyFloatPairToGlobals_02177334);
