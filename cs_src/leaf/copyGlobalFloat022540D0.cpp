#include "paintsplash.h"

static void copyGlobalFloat022540D0()
{
    PAINTSPLASH_FUNC(0x022540D0, void);
    gabi::store<f32>(0x10125F74u, gabi::load<f32>(0x1002A034u));
}

VERIFY(0x022540D0, copyGlobalFloat022540D0);
