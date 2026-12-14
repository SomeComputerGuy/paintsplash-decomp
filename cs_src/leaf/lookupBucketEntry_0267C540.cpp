#include "paintsplash.h"

struct Object0267C540 {
    u8 _pad0xC[0xC];
    be<u32> mTable0xC;
    u8 _pad0x10[0x14 - 0x10];
    be<s32> mKey0x14;
};

PAINTSPLASH_OFFSET(Object0267C540, mTable0xC, 0xC);
PAINTSPLASH_OFFSET(Object0267C540, mKey0x14, 0x14);

static u32 lookupBucketEntry_0267C540(Object0267C540* self, s32 index)
{
    PAINTSPLASH_FUNC(0x0267C540, u32, self, index);
    if (self->mKey0x14 == -1)
        return 0;
    u32 bucket = gabi::load<u32>(self->mTable0xC + (u32)self->mKey0x14 * 16u);
    if ((s32)gabi::load<u32>(bucket) <= index)
        return 0;
    return bucket + gabi::load<u32>(bucket + (u32)(index + 1) * 4u);
}

VERIFY(0x0267C540, lookupBucketEntry_0267C540);
