#include "paintsplash.h"

struct ProgressRatio_021B690C {
    u8 _pad0x1E4[0x1E4];
    be<f32> mDuration;
    u8 _pad0x1E8[4];
    be<f32> mProgress;
};

PAINTSPLASH_OFFSET(ProgressRatio_021B690C, mDuration, 0x1E4);
PAINTSPLASH_OFFSET(ProgressRatio_021B690C, mProgress, 0x1EC);

static u32 checkProgressRatio_021B690C(ProgressRatio_021B690C* self)
{
    PAINTSPLASH_FUNC(0x021B690C, u32, self);
    const f32 progress = self->mProgress;
    if (!std::isgreater(progress, gabi::load<f32>(0x10020E24u)))
        return 1;
    if (std::isgreater(gabi::fdivs_ppc(progress, self->mDuration), gabi::load<f32>(0x10020E28u)))
        return 0;
    return 1;
}

VERIFY(0x021B690C, checkProgressRatio_021B690C);
