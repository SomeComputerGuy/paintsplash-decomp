#include "paintsplash.h"

static void copyGlobalFloat1001CA7CTo100D6A18_02174FBC()
{
    PAINTSPLASH_FUNC(0x02174FBC, void);
    *gabi::at<be<f32>>(0x100D6A18u) = *gabi::at<be<f32>>(0x1001CA7Cu);
}

VERIFY(0x02174FBC, copyGlobalFloat1001CA7CTo100D6A18_02174FBC);
