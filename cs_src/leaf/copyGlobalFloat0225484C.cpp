#include "paintsplash.h"

static void copyGlobalFloat0225484C()
{
    PAINTSPLASH_FUNC(0x0225484C, void);
    gabi::store<f32>(0x10125F78u, gabi::load<f32>(0x1002A054u));
}

VERIFY(0x0225484C, copyGlobalFloat0225484C);
