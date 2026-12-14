#include "paintsplash.h"

static f32 getFloat1003133C_022C851C()
{
    PAINTSPLASH_FUNC(0x022C851C, f32);
    return *gabi::at<be<f32>>(0x1003133Cu);
}

VERIFY(0x022C851C, getFloat1003133C_022C851C);
