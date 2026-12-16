#include "paintsplash.h"

struct InitFloatFields02244538 {
    u8 _pad0x00[0x04];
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
    be<f32> mField0x30;
};

PAINTSPLASH_OFFSET(InitFloatFields02244538, mField0x04, 0x04);
PAINTSPLASH_OFFSET(InitFloatFields02244538, mField0x30, 0x30);
PAINTSPLASH_SIZE(InitFloatFields02244538, 0x34);

static void initFloatFields02244538(InitFloatFields02244538* self)
{
    PAINTSPLASH_FUNC(0x02244538, void, self);
    f32 common = *gabi::at<be<f32>>(0x10028D10), valueB = *gabi::at<be<f32>>(0x100B4804), valueC = *gabi::at<be<f32>>(0x100B4808), valueD = *gabi::at<be<f32>>(0x100B480C);
    self->mField0x0C = common, self->mField0x10 = common, self->mField0x04 = common, self->mField0x08 = common, self->mField0x14 = common, self->mField0x18 = valueB, self->mField0x1C = valueC, self->mField0x24 = common, self->mField0x20 = valueD, self->mField0x28 = common, self->mField0x2C = common, self->mField0x30 = common;
}

VERIFY(0x02244538, initFloatFields02244538);
