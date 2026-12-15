#include "paintsplash.h"

struct Self02554CD4 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Self02554CD4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self02554CD4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self02554CD4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self02554CD4, mField0xC, 0xC);

struct Source02554CD4 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
    be<f32> mNext0x1C;
    be<f32> mField0x24;
};

static void loadVector02554CD4(Self02554CD4* self, u8* argument)
{
    PAINTSPLASH_FUNC(0x02554CD4, void, self, argument);
    u32 queryResult = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)), result = (gabi::store<u32>(queryResult + 0x14u, 1u), gabi::call<u32>(0x0228C430, gabi::at<u8>(gabi::call<u32>(0x0211E564, argument))));
    f32 values[3] = {(s32)result != 0 ? gabi::load<f32>(result + 32u) : gabi::load<f32>(0x10077ED8u), (s32)result != 0 ? gabi::load<f32>(result + 36u) : gabi::load<f32>(0x10077ED8u), (s32)result != 0 ? gabi::load<f32>(result + 28u) : gabi::load<f32>(0x10077ED8u)};
    self->mField0x4 = values[0], self->mField0x8 = values[1], self->mField0x0 = values[2];
}

VERIFY(0x02554CD4, loadVector02554CD4);
