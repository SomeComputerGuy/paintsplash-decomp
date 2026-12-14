#include "paintsplash.h"

struct ByteArrayFBC_02222180 {
    u8 _pad0x0[0xFBC];
    be<u8> mValues[20000];
};

PAINTSPLASH_OFFSET(ByteArrayFBC_02222180, mValues, 0xFBC);

static u32 normalizedIndex_02222180(u32 index)
{
    if ((s32)index >= 20000)
        index %= 20000u;
    return index;
}

static void writeByteArrayFBC_02222180(ByteArrayFBC_02222180* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02222180, void, self, index, value);
    self->mValues[normalizedIndex_02222180(index)] = (u8)value;
}

VERIFY(0x02222180, writeByteArrayFBC_02222180);
