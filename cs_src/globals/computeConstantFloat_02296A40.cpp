#include "paintsplash.h"

static f32 computeConstantFloat_02296A40()
{
    PAINTSPLASH_FUNC(0x02296A40, f32);
    return gabi::fdivs_ppc(gabi::fmsubs(*gabi::at<be<f32>>(0x100B49FCu), *gabi::at<be<f32>>(0x1002B7F8u), *gabi::at<be<f32>>(0x1012621Cu)), *gabi::at<be<f32>>(0x1002B7F8u));
}

VERIFY(0x02296A40, computeConstantFloat_02296A40);
