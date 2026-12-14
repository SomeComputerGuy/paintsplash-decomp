#include "paintsplash.h"

static void copyGlobalFloat_0265E7F4()
{
    PAINTSPLASH_FUNC(0x0265E7F4, void);
    gabi::store<f32>(0x10166B8Cu, gabi::load<f32>(0x1009506Cu));
}

VERIFY(0x0265E7F4, copyGlobalFloat_0265E7F4);
