#include "paintsplash.h"

struct CountHolder020A5AEC {
    u8 _pad0x18[0x18];
    be<u32> mCachedCount0x18;
    u8 _pad0x8[0x8];
    be<u32> mTotalCount0x24;
};

PAINTSPLASH_OFFSET(CountHolder020A5AEC, mCachedCount0x18, 0x18);
PAINTSPLASH_OFFSET(CountHolder020A5AEC, mTotalCount0x24, 0x24);

static u32 cachedCountOrComputed_020A5AEC(CountHolder020A5AEC* self)
{
    PAINTSPLASH_FUNC(0x020A5AEC, u32, self);
    u32 total = self->mTotalCount0x24.get();
    u32 quotient = (u32)(((u64)0x38E38E39u * total) >> 32) >> 1;
    return self->mCachedCount0x18.get() == 0u ? 0u : quotient + 1u;
}

VERIFY(0x020A5AEC, cachedCountOrComputed_020A5AEC);
