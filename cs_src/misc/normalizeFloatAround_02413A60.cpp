#include "paintsplash.h"

static f32 normalizeFloatAround_02413A60(f32 value, f32 center)
{
    PAINTSPLASH_FUNC(0x02413A60, f32, value, center);
    f32 offset = gabi::at<be<f32>>(0x10043BA8u)[0]; f32 low = gabi::fsubs_ppc(center, offset); f32 high = gabi::fadds_ppc(center, offset); f32 step = gabi::at<be<f32>>(0x10043BB8u)[0];
    if (value < low) {
        do {
            value = gabi::fadds_ppc(value, step);
        } while (value < low);
    }
    if (value < high)
        return value;
    do {
        value = gabi::fsubs_ppc(value, step);
    } while (!(value < high));
    return value;
}

VERIFY(0x02413A60, normalizeFloatAround_02413A60);
