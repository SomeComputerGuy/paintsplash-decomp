#include "paintsplash.h"

struct Object0231D494 {
    u8 _pad0x520[0x520];
    be<u32> mFlags0x520;
    u8 _pad0x9B4[0x9B4 - 0x524];
    be<f32> mValue0x9B4;
};

PAINTSPLASH_OFFSET(Object0231D494, mFlags0x520, 0x520);
PAINTSPLASH_OFFSET(Object0231D494, mValue0x9B4, 0x9B4);

static u32 flagClearAndFloatNotAboveGlobal_0231D494(Object0231D494* self)
{
    PAINTSPLASH_FUNC(0x0231D494, u32, self);
    if ((self->mFlags0x520 & 1u) != 0u)
        return 0u;
    f32 threshold = *gabi::at<be<f32>>(0x1003773Cu);
    return self->mValue0x9B4 > threshold ? 0u : 1u;
}

VERIFY(0x0231D494, flagClearAndFloatNotAboveGlobal_0231D494);
