#include "paintsplash.h"

static f32 scaleFloatWithGlobalClamp_02657E18(f32 value)
{
    PAINTSPLASH_FUNC(0x02657E18, f32, value);
    f32 result = *gabi::at<be<f32>>(0x10094C90u);
    if (value > result) {
        f32 ceiling = *gabi::at<be<f32>>(0x10094E14u);
        result = (value - ceiling) >= 0.0f ? ceiling : value;
    }
    return (f32)((f64)result * (f64)*gabi::at<be<f32>>(0x10094E18u) + (f64)*gabi::at<be<f32>>(0x10094E1Cu));
}

VERIFY(0x02657E18, scaleFloatWithGlobalClamp_02657E18);
