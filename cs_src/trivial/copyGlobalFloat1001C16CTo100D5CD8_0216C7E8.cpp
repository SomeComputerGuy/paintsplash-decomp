#include "paintsplash.h"

static void copyGlobalFloat1001C16CTo100D5CD8_0216C7E8()
{
    PAINTSPLASH_FUNC(0x0216C7E8, void);
    *gabi::at<be<f32>>(0x100D5CD8u) = *gabi::at<be<f32>>(0x1001C16Cu);
}

VERIFY(0x0216C7E8, copyGlobalFloat1001C16CTo100D5CD8_0216C7E8);
