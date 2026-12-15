#include "paintsplash.h"

struct GlobalLimit02413834 {
    be<f32> mValue;
};

static f32 lengthOrLimit_02413834(f32 x, f32 y, f32 z)
{
    PAINTSPLASH_FUNC(0x02413834, f32, x, y, z);
    f32 limit = gabi::at<GlobalLimit02413834>(0x10043A08u)->mValue.get();
    if (x == limit) {
        if (y == limit) {
            if (z == limit) {
                return limit;
            }
        }
    }
    f32 squaredY = gabi::fmuls_ppc(y, y);
    f32 sumXY = gabi::fmadds(x, x, squaredY);
    f32 sumXYZ = gabi::fmadds(z, z, sumXY);
    return gabi::call<f32>(0x0274C924u, sumXYZ);
}

VERIFY(0x02413834, lengthOrLimit_02413834);
