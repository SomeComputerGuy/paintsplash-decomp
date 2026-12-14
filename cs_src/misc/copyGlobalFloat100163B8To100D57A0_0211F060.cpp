#include "paintsplash.h"

static void copyGlobalFloat100163B8To100D57A0_0211F060()
{
    PAINTSPLASH_FUNC(0x0211F060, void);
    gabi::store<f32>(0x100D57A0u, gabi::load<f32>(0x100163B8u));
}

VERIFY(0x0211F060, copyGlobalFloat100163B8To100D57A0_0211F060);
