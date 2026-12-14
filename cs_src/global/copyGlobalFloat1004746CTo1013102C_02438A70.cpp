#include "paintsplash.h"

static void copyGlobalFloat1004746CTo1013102C_02438A70()
{
    PAINTSPLASH_FUNC(0x02438A70, void);
    gabi::store<f32>(0x1013102Cu, gabi::load<f32>(0x1004746Cu));
}

VERIFY(0x02438A70, copyGlobalFloat1004746CTo1013102C_02438A70);
