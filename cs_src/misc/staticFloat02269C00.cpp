#include "paintsplash.h"

static f32 staticFloat02269C00()
{
    PAINTSPLASH_FUNC(0x02269C00, f32);
    return gabi::load<f32>(0x1002A800);
}

VERIFY(0x02269C00, staticFloat02269C00);
