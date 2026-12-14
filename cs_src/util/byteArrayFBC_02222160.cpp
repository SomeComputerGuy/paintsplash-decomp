#include "paintsplash.h"

struct ByteArrayFBC_02222160 {
    u8 _pad0x0[0xFBC];
    be<u8> mValues[20000];
};

PAINTSPLASH_OFFSET(ByteArrayFBC_02222160, mValues, 0xFBC);

static u32 normalizedIndex_02222160(u32 index)
{
    if ((s32)index >= 20000)
        index %= 20000u;
    return index;
}

static u32 readByteArrayFBC_02222160(ByteArrayFBC_02222160* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02222160, u32, self, index);
    return self->mValues[normalizedIndex_02222160(index)];
}

VERIFY(0x02222160, readByteArrayFBC_02222160);
