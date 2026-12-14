#include "paintsplash.h"

static void copyGlobalFloat10046BC4To10131024_02431538()
{
    PAINTSPLASH_FUNC(0x02431538, void);
    gabi::store<f32>(0x10131024u, gabi::load<f32>(0x10046BC4u));
}

VERIFY(0x02431538, copyGlobalFloat10046BC4To10131024_02431538);
