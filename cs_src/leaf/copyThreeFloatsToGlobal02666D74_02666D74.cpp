#include "paintsplash.h"

static void copyThreeFloatsToGlobal_02666D74()
{
    PAINTSPLASH_FUNC(0x02666D74, void);
    gabi::store<f32>(0x10166BE4u, gabi::load<f32>(0x1009533Cu));
    gabi::store<f32>(0x10166BE8u, gabi::load<f32>(0x1009532Cu));
    gabi::store<f32>(0x10166BECu, gabi::load<f32>(0x10095340u));
}

VERIFY(0x02666D74, copyThreeFloatsToGlobal_02666D74);
