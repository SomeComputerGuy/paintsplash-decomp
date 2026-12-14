#include "paintsplash.h"

struct ByteArrayE18_02221B90 {
    u8 _pad0x0[0xE18];
    be<u8> mValues[20000];
};

PAINTSPLASH_OFFSET(ByteArrayE18_02221B90, mValues, 0xE18);

static u32 normalizedIndex_02221B90(u32 index)
{
    if ((s32)index >= 20000)
        index %= 20000u;
    return index;
}

static u32 readByteArrayE18_02221B90(ByteArrayE18_02221B90* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02221B90, u32, self, index);
    return self->mValues[normalizedIndex_02221B90(index)];
}

VERIFY(0x02221B90, readByteArrayE18_02221B90);
