#include "paintsplash.h"

struct Self021EF050 {
    be<u32> mField0x0;
    be<u8> mField0x4;
    u8 _pad0x5[0x3];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Self021EF050, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self021EF050, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self021EF050, mField0x8, 0x8);

static u32 initAndClear_021EF050(Self021EF050* self)
{
    PAINTSPLASH_FUNC(0x021EF050, u32, self);
    u32 result = gabi::call<u32>(0x0274DF3C, self, 3u);
    {
        self->mField0x0 = self->mField0x4 = self->mField0x8 = 0u;
    }
    return result;
}

VERIFY(0x021EF050, initAndClear_021EF050);
