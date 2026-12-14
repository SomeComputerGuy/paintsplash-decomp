#include "paintsplash.h"

static void copyGlobalFloat10037314ToGlobal1012A0B4_0231A218()
{
    PAINTSPLASH_FUNC(0x0231A218, void);
    gabi::store<f32>(0x1012A0B4u, gabi::load<f32>(0x10037314u));
}

VERIFY(0x0231A218, copyGlobalFloat10037314ToGlobal1012A0B4_0231A218);
