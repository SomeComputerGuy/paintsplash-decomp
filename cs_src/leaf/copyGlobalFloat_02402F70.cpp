#include "paintsplash.h"

static void copyGlobalFloat_02402F70()
{
    PAINTSPLASH_FUNC(0x02402F70, void);
    gabi::store<f32>(0x101306D4u, gabi::load<f32>(0x1004367Cu));
}

VERIFY(0x02402F70, copyGlobalFloat_02402F70);
