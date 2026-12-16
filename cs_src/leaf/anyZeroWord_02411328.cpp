#include "paintsplash.h"

struct WordArray02411328 {
    u8 _pad0x0[0x228];
    be<u32> mBase0x228;
    u8 _pad0x22C[0x04];
    be<u32> mCount0x230;
};

PAINTSPLASH_OFFSET(WordArray02411328, mBase0x228, 0x228);
PAINTSPLASH_OFFSET(WordArray02411328, mCount0x230, 0x230);

static u32 anyZeroWord_02411328(WordArray02411328* self)
{
    PAINTSPLASH_FUNC(0x02411328, u32, self);
    u32 count = self->mCount0x230;
    for (u32 i = 0; i < count; i++) {
        if (gabi::load<u32>(self->mBase0x228 + i * 4u) == 0) return 1;
    }
    return 0;
}

VERIFY(0x02411328, anyZeroWord_02411328);
