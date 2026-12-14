#include "paintsplash.h"

static f32 getFloat10036FB0_02318B24()
{
    PAINTSPLASH_FUNC(0x02318B24, f32);
    return *gabi::at<be<f32>>(0x10036FB0u);
}

VERIFY(0x02318B24, getFloat10036FB0_02318B24);
