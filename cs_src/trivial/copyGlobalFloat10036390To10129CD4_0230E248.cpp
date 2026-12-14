#include "paintsplash.h"

static void copyGlobalFloat10036390To10129CD4_0230E248()
{
    PAINTSPLASH_FUNC(0x0230E248, void);
    gabi::store<f32>(0x10129CD4u, gabi::load<f32>(0x10036390u));
}

VERIFY(0x0230E248, copyGlobalFloat10036390To10129CD4_0230E248);
