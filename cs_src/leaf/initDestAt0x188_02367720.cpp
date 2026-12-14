#include "paintsplash.h"

struct Dest02367720 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_SIZE(Dest02367720, 0x20);
PAINTSPLASH_OFFSET(Dest02367720, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Dest02367720, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Dest02367720, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Dest02367720, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Dest02367720, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Dest02367720, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Dest02367720, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Dest02367720, mField0x1C, 0x1C);

struct Self02367720 {
    u8 _pad[0x188];
    gptr<Dest02367720> mDest;
};

PAINTSPLASH_OFFSET(Self02367720, mDest, 0x188);

static void initDestAt0x188_02367720(Self02367720* self, f32 value0x10, f32 value0x14, f32 value0x4)
{
    PAINTSPLASH_FUNC(0x02367720, void, self, value0x10, value0x14, value0x4);
    Dest02367720* dest = self->mDest.get();
    u32 word0x18 = dest->mField0x18;
    dest->mField0x0 = *gabi::at<be<f32>>(0x10039D2Cu), dest->mField0x10 = value0x10, dest->mField0x8 = word0x18, dest->mField0x4 = value0x4, dest->mField0x14 = value0x14, dest->mField0xC = dest->mField0x1C;
}

VERIFY(0x02367720, initDestAt0x188_02367720);
