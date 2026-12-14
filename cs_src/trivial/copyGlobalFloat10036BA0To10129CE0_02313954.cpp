#include "paintsplash.h"

static void copyGlobalFloat10036BA0To10129CE0_02313954()
{
    PAINTSPLASH_FUNC(0x02313954, void);
    gabi::store<f32>(0x10129CE0u, gabi::load<f32>(0x10036BA0u));
}

VERIFY(0x02313954, copyGlobalFloat10036BA0To10129CE0_02313954);
