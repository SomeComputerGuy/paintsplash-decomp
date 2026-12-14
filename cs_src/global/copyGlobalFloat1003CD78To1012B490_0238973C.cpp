#include "paintsplash.h"

static void copyGlobalFloat1003CD78To1012B490_0238973C()
{
    PAINTSPLASH_FUNC(0x0238973C, void);
    gabi::store<f32>(0x1012B490u, gabi::load<f32>(0x1003CD78u));
}

VERIFY(0x0238973C, copyGlobalFloat1003CD78To1012B490_0238973C);
