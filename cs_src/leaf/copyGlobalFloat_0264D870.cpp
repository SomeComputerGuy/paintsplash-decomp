#include "paintsplash.h"

static void copyGlobalFloat_0264D870()
{
    PAINTSPLASH_FUNC(0x0264D870, void);
    gabi::store<f32>(0x10166A98u, gabi::load<f32>(0x10093E24u));
}

VERIFY(0x0264D870, copyGlobalFloat_0264D870);
