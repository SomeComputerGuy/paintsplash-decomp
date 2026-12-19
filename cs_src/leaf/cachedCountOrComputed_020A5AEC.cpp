#include "paintsplash.h"
#include "Class_020A5AEC.h"

static u32 cachedCountOrComputed_020A5AEC(Class_020A5AEC* self)
{
    PAINTSPLASH_FUNC(0x020A5AEC, u32, self);
    u32 total = self->mTotalCount0x24.get();
    u32 quotient = (u32)(((u64)0x38E38E39u * total) >> 32) >> 1;
    return self->mCachedCount0x18.get() == 0u ? 0u : quotient + 1u;
}

VERIFY(0x020A5AEC, cachedCountOrComputed_020A5AEC);
