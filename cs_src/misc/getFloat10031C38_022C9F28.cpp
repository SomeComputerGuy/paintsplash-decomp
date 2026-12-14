#include "paintsplash.h"

static f32 getFloat10031C38_022C9F28()
{
    PAINTSPLASH_FUNC(0x022C9F28, f32);
    return *gabi::at<be<f32>>(0x10031C38u);
}

VERIFY(0x022C9F28, getFloat10031C38_022C9F28);
