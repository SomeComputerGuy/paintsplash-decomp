#include "paintsplash.h"

static void copyGlobalFloat1001C1F8To100D699C_0216C95C()
{
    PAINTSPLASH_FUNC(0x0216C95C, void);
    *gabi::at<be<f32>>(0x100D699Cu) = *gabi::at<be<f32>>(0x1001C1F8u);
}

VERIFY(0x0216C95C, copyGlobalFloat1001C1F8To100D699C_0216C95C);
