#include "paintsplash.h"

struct Object0267C928 {
    u8 _pad0xC[0xC];
    be<u32> mTable0xC;
    u8 _pad0x10[0x24 - 0x10];
    be<s32> mKey0x24;
};

struct Bucket0267C928 {
    be<u16> mLimit0x0;
};

PAINTSPLASH_OFFSET(Object0267C928, mTable0xC, 0xC);
PAINTSPLASH_OFFSET(Object0267C928, mKey0x24, 0x24);
PAINTSPLASH_OFFSET(Bucket0267C928, mLimit0x0, 0);

static u32 lookupIndexedEntry_0267C928(Object0267C928* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0267C928, u32, self, index);
    if (self->mKey0x24 == -1)
        return 0;
    u32 bucket = gabi::load<u32>(self->mTable0xC + (u32)self->mKey0x24 * 16u);
    if (index >= gabi::at<Bucket0267C928>(bucket)->mLimit0x0)
        return 0;
    return bucket + gabi::load<u32>(bucket + index * 4u + 4u);
}

VERIFY(0x0267C928, lookupIndexedEntry_0267C928);
