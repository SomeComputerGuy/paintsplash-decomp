#include "paintsplash.h"

static f32 wrapAngleDifference_02413AB0(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02413AB0, f32, first, second);
    f32 difference = gabi::fsubs_ppc(second, first), limit = *gabi::at<be<f32>>(0x10043BA8u), range = *gabi::at<be<f32>>(0x10043BB8u);
    if (std::fabs((f64)difference) < (f64)limit) {
        return difference;
    }
    if (second < first) {
        return gabi::fsubs_ppc(gabi::fadds_ppc(second, range), first);
    }
    return gabi::fsubs_ppc(gabi::fsubs_ppc(second, range), first);
}

VERIFY(0x02413AB0, wrapAngleDifference_02413AB0);
