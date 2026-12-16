#include "paintsplash.h"

static f32 normalizeFloat_02413A18(f32 value)
{
    PAINTSPLASH_FUNC(0x02413A18, f32, value);
    f32 limit = gabi::at<be<f32>>(0x10043A08u)[0]; f32 step = gabi::at<be<f32>>(0x10043BB8u)[0];
    if (value < limit) {
        do {
            value = gabi::fadds_ppc(value, step);
        } while (value < limit);
        return value;
    }
    if (value == limit)
        return value;
    while (value > step)
        value = gabi::fsubs_ppc(value, step);
    return value;
}

VERIFY(0x02413A18, normalizeFloat_02413A18);
