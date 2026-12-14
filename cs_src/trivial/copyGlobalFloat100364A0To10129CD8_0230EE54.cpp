#include "paintsplash.h"

static void copyGlobalFloat100364A0To10129CD8_0230EE54()
{
    PAINTSPLASH_FUNC(0x0230EE54, void);
    gabi::store<f32>(0x10129CD8u, gabi::load<f32>(0x100364A0u));
}

VERIFY(0x0230EE54, copyGlobalFloat100364A0To10129CD8_0230EE54);
