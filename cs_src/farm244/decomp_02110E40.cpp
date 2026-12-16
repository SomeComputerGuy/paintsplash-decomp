#include "paintsplash.h"

struct Float12_02110E40 {
    be<f32> mField0x00;
    be<f32> mField0x04;
    be<f32> mField0x08;
    be<f32> mField0x0C;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
    be<f32> mField0x2C;
};

PAINTSPLASH_OFFSET(Float12_02110E40, mField0x2C, 0x2C);
PAINTSPLASH_SIZE(Float12_02110E40, 0x30);

static Float12_02110E40* decomp_02110E40(Float12_02110E40* src, Float12_02110E40* dst)
{
    PAINTSPLASH_FUNC(0x02110E40, Float12_02110E40*, src, dst);
    f32 v0x00 = src->mField0x00; f32 v0x04 = src->mField0x04; f32 v0x08 = src->mField0x08; f32 v0x0C = src->mField0x0C; f32 v0x10 = src->mField0x10; f32 v0x14 = src->mField0x14; f32 v0x18 = src->mField0x18; f32 v0x1C = src->mField0x1C; f32 v0x20 = src->mField0x20; f32 v0x24 = src->mField0x24; f32 v0x28 = src->mField0x28; f32 v0x2C = src->mField0x2C;
    if (dst == nullptr) {
        dst = gabi::call<Float12_02110E40*>(0x02413DAC, 0x30u);
        if (dst == nullptr) {
            return dst;
        }
    }
    dst->mField0x00 = -v0x00, dst->mField0x04 = -v0x04, dst->mField0x08 = -v0x08, dst->mField0x0C = -v0x0C, dst->mField0x10 = -v0x10, dst->mField0x14 = -v0x14, dst->mField0x18 = -v0x18, dst->mField0x1C = -v0x1C, dst->mField0x20 = -v0x20, dst->mField0x24 = -v0x24, dst->mField0x28 = -v0x28, dst->mField0x2C = -v0x2C;
    return dst;
}

VERIFY(0x02110E40, decomp_02110E40);
