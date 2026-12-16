#include "paintsplash.h"

static void copyGlobalsTo101666A0_025ECB24()
{
    PAINTSPLASH_FUNC(0x025ECB24, void);
    *gabi::at<be<f32>>(0x101666A8u) = *gabi::at<be<f32>>(0x1008A780u);
    *gabi::at<be<f32>>(0x101666A4u) = *gabi::at<be<f32>>(0x101666A8u);
    *gabi::at<be<f32>>(0x101666A8u) = *gabi::at<be<f32>>(0x1008AB10u);
    *gabi::at<be<f32>>(0x101666A0u) = *gabi::at<be<f32>>(0x101666A8u);
    *gabi::at<be<f32>>(0x101666A8u) = *gabi::at<be<f32>>(0x1008A780u);
}

VERIFY(0x025ECB24, copyGlobalsTo101666A0_025ECB24);
