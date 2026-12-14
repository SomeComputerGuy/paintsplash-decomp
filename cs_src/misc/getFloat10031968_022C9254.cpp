#include "paintsplash.h"

static f32 getFloat10031968_022C9254()
{
    PAINTSPLASH_FUNC(0x022C9254, f32);
    return *gabi::at<be<f32>>(0x10031968u);
}

VERIFY(0x022C9254, getFloat10031968_022C9254);
