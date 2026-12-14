#include "paintsplash.h"

static void copyGlobalFloat10036598To10129CDC_0230F414()
{
    PAINTSPLASH_FUNC(0x0230F414, void);
    gabi::store<f32>(0x10129CDCu, gabi::load<f32>(0x10036598u));
}

VERIFY(0x0230F414, copyGlobalFloat10036598To10129CDC_0230F414);
