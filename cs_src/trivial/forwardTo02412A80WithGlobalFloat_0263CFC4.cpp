#include "paintsplash.h"

static void forwardTo02412A80WithGlobalFloat_0263CFC4(f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x0263CFC4, void, firstValue, secondValue, thirdValue);
    f32 globalValue = *gabi::at<be<f32>>(0x10093160u);
    gabi::call<void>(0x02412A80, 0u, firstValue, secondValue, thirdValue, globalValue);
}

VERIFY(0x0263CFC4, forwardTo02412A80WithGlobalFloat_0263CFC4);
