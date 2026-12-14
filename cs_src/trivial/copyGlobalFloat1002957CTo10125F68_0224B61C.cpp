#include "paintsplash.h"

static void copyGlobalFloat1002957CTo10125F68_0224B61C()
{
    PAINTSPLASH_FUNC(0x0224B61C, void);
    *gabi::at<be<f32>>(0x10125F68u) = *gabi::at<be<f32>>(0x1002957Cu);
}

VERIFY(0x0224B61C, copyGlobalFloat1002957CTo10125F68_0224B61C);
